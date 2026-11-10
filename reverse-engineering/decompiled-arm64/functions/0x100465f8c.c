// rea decompile_all
// name: FUN_100465f8c
// address: 0x100465f8c
// body: available
// range: 0x100465f8c-0x10046675f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100465f8c(undefined8 param_1,long param_2,long param_3)

{
  FloatingPointRoundingRule FVar1;
  bool bVar2;
  FloatingPointSign FVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined7 extraout_var;
  __int64 _Var7;
  __uint64 _Var8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  code *pcVar17;
  long local_130;
  uint local_124;
  long local_120;
  undefined4 local_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined *local_100;
  undefined8 local_f8;
  __int64 local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  long local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined *local_70;
  
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_FloatingPoint_1007011a0;
  lVar16 = *(long *)(param_3 + 0x10);
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,lVar16,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_FloatingPoint_1007011a0,
             PTR___associated_type_descriptor_for_Swift_FloatingPoint_Exponent_100701028);
  lVar5 = lVar16;
  _swift_getAssociatedConformanceWitness
            (lVar16,param_2,uVar4,puVar10,
             PTR___associated_conformance_descriptor_for_Swift_FloatingPoint_Swift_FloatingPoint_Exponent__Swift_SignedInteger_100701178
            );
  local_b0 = *(long *)(lVar5 + 8);
  local_d0 = *(undefined8 *)(*(long *)(local_b0 + 0x18) + 0x10);
  lVar5 = 0;
  _swift_getAssociatedTypeWitness
            (0,local_d0,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar13 = (long)&local_130 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_e0 = lVar13;
  local_d8 = lVar5;
  _swift_checkMetadataState(0,uVar4);
  lVar14 = *(long *)(lVar6 + -8);
  uVar12 = *(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = lVar13 - uVar12;
  lVar13 = local_c0 - uVar12;
  lVar5 = 0;
  local_b8 = lVar6;
  local_a8 = lVar13;
  _swift_getAssociatedTypeWitness
            (0,param_3,param_2,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryFloatingPoint_1007010c0,
             PTR___associated_type_descriptor_for_Swift_BinaryFloatingPoint_RawSignificand_100700fe0
            );
  local_c8 = *(long *)(lVar5 + -8);
  lVar13 = lVar13 - (*(long *)(local_c8 + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_a0 = lVar13;
  local_98 = lVar5;
  FVar1 = Swift::FloatingPointRoundingRule::typeMetadataAccessor();
  lVar5 = CONCAT71(extraout_var,FVar1.value);
  lVar6 = *(long *)(lVar5 + -8);
  lVar13 = lVar13 - (*(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar15 = *(long *)(param_2 + -8);
  local_90 = lVar13 - (*(long *)(lVar15 + 0x40) + 0xfU & 0xfffffffffffffff0);
  bVar2 = Swift::FloatingPoint::get_isFinite();
  if (!bVar2) {
LAB_1004663a8:
    (**(code **)(lVar15 + 8))(param_1,param_2);
    return 0;
  }
  bVar2 = Swift::FloatingPoint::get_isZero();
  if (bVar2) {
    (**(code **)(lVar15 + 8))(param_1,param_2);
    return 0;
  }
  FVar3 = Swift::FloatingPoint::get_sign();
  if ((FVar3.value & 1U) != 0) goto LAB_1004663a8;
  local_e8 = lVar15;
  (**(code **)(lVar6 + 0x68))
            (lVar13,*(undefined4 *)
                     PTR___enum_case_for_Swift_FloatingPointRoundingRule_towardZero_Swift_FloatingPointRoundingRule_Type___>_Swift_FloatingPointRoundingRule_100702440
             ,lVar5);
  lVar15 = local_90;
  Swift::FloatingPoint::rounded((FloatingPointRoundingRule)(__int8)lVar13);
  (**(code **)(lVar6 + 8))(lVar13,lVar5);
  bVar2 = Swift::Equatable::___infix
                    (lVar15,param_1,param_2,*(undefined8 *)(*(long *)(lVar16 + 8) + 8));
  lVar5 = local_a0;
  if (!bVar2) {
    pcVar17 = *(code **)(local_e8 + 8);
    (*pcVar17)(param_1,param_2);
    (*pcVar17)(lVar15,param_2);
    return 0;
  }
  local_f8 = param_1;
  Swift::BinaryFloatingPoint::_get_significandBitPattern();
  lVar6 = local_a8;
  Swift::FloatingPoint::_get_exponent();
  lVar15 = local_b0;
  lVar13 = local_b8;
  uVar4 = 1;
  uVar9 = 0;
  local_114 = 0;
  puVar10 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_10046f6ec();
  pcVar17 = *(code **)(lVar14 + 8);
  local_110 = uVar9;
  uStack_108 = uVar4;
  local_100 = puVar10;
  (*pcVar17)(lVar6,lVar13);
  lVar6 = local_98;
  puVar10 = PTR___protocol_requirements_base_descriptor_for_Swift_BinaryFloatingPoint_1007010c0;
  _swift_getAssociatedConformanceWitness
            (param_3,param_2,local_98,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryFloatingPoint_1007010c0,
             PTR___associated_conformance_descriptor_for_Swift_BinaryFloatingPoint_Swift_BinaryFloatingPoint_RawSignificand__Swift_UnsignedInteger_100701098
            );
  local_124 = (uint)*(undefined8 *)(param_3 + 8);
  FUN_100468cbc();
  local_120 = lVar6;
  local_f0 = Swift::BinaryFloatingPoint::get_significandBitCount();
  lVar6 = local_c0;
  Swift::FloatingPoint::_get_exponent();
  bVar2 = Swift::BinaryInteger::get_isSigned();
  if ((bVar2) && (_Var7 = Swift::BinaryInteger::get_bitWidth(), 0x40 < _Var7)) {
    local_88 = 0x8000000000000000;
    bVar2 = Swift::BinaryInteger::get_isSigned();
    if (bVar2) {
      _Var7 = Swift::BinaryInteger::get_bitWidth();
      if (_Var7 < 0x40) goto LAB_100466548;
      FUN_1004610f0();
      lVar14 = local_a8;
      Swift::BinaryInteger::_init
                (local_a8,&local_88,PTR___type_metadata_for_Swift_Int_100701880,_Var7,lVar13,lVar15)
      ;
      bVar2 = Swift::Comparable::<_infix
                        (lVar6,lVar14,lVar13,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 8));
      (*pcVar17)(lVar14,lVar13);
      if (bVar2) goto LAB_10046675c;
    }
    else {
      bVar2 = Swift::BinaryInteger::get_isSigned();
      _Var7 = Swift::BinaryInteger::get_bitWidth();
      lVar14 = local_d8;
      if (bVar2) {
        local_130 = lVar5;
        if (_Var7 < 0x41) {
          uVar4 = local_d0;
          _swift_getAssociatedConformanceWitness
                    (local_d0,lVar13,local_d8,
                     PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
                     ,
                     PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
                    );
          Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_e0,0x10062abb0,0x100,lVar14,uVar4);
          lVar5 = local_a8;
          Swift::ExpressibleByIntegerLiteral::_init();
          bVar2 = Swift::Comparable::<_infix
                            (lVar6,lVar5,lVar13,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 8));
          (*pcVar17)(lVar5,lVar13);
          lVar5 = local_130;
          if (bVar2) goto LAB_10046675c;
LAB_100466548:
          Swift::BinaryInteger::get__lowWord();
        }
        else {
          FUN_1004610f0();
          lVar5 = local_a8;
          Swift::BinaryInteger::_init
                    (local_a8,&local_88,PTR___type_metadata_for_Swift_Int_100701880,_Var7,lVar13,
                     lVar15);
          bVar2 = Swift::Comparable::<_infix
                            (lVar6,lVar5,lVar13,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 8));
          (*pcVar17)(lVar5,lVar13);
          lVar5 = local_130;
          if (bVar2) {
LAB_10046675c:
                    /* WARNING: Does not return */
            pcVar17 = (code *)SoftwareBreakpoint(1,0x100466760);
            (*pcVar17)();
          }
        }
      }
      else if (_Var7 < 0x40) goto LAB_100466548;
    }
  }
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  if ((_Var7 < 0x41) &&
     ((_Var7 = Swift::BinaryInteger::get_bitWidth(), _Var7 != 0x40 ||
      (bVar2 = Swift::BinaryInteger::get_isSigned(), bVar2)))) goto LAB_100466658;
  local_88 = 0x7fffffffffffffff;
  bVar2 = Swift::BinaryInteger::get_isSigned();
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  if (bVar2) {
    if (_Var7 < 0x41) {
LAB_100466644:
      Swift::BinaryInteger::get__lowWord();
      goto LAB_100466658;
    }
  }
  else if (_Var7 < 0x40) goto LAB_100466644;
  FUN_1004610f0();
  lVar14 = local_a8;
  Swift::BinaryInteger::_init
            (local_a8,&local_88,PTR___type_metadata_for_Swift_Int_100701880,_Var7,lVar13,lVar15);
  bVar2 = Swift::Comparable::<_infix
                    (lVar14,lVar6,lVar13,*(undefined8 *)(*(long *)(lVar15 + 0x20) + 8));
  (*pcVar17)(lVar14,lVar13);
  if (bVar2) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x10046660c);
    (*pcVar17)();
  }
LAB_100466658:
  _Var8 = Swift::BinaryInteger::get__lowWord();
  (*pcVar17)(lVar6,lVar13);
  if (SBORROW8(local_f0,_Var8)) {
                    /* WARNING: Does not return */
    pcVar17 = (code *)SoftwareBreakpoint(1,0x10046675c);
    (*pcVar17)();
  }
  uVar12 = (ulong)local_124;
  lVar6 = local_120;
  puVar11 = puVar10;
  FUN_1004667c8(lVar5,local_120,uVar12,puVar10,local_f0 - _Var8);
  _swift_bridgeObjectRelease(puVar10);
  puVar10 = local_100;
  local_88 = uStack_108;
  uStack_80 = local_110;
  local_78 = (undefined1)local_114;
  local_70 = local_100;
  _swift_bridgeObjectRetain(local_100);
  FUN_10045872c(lVar5,lVar6,uVar12,puVar11,0);
  _swift_bridgeObjectRelease(puVar10);
  _swift_bridgeObjectRelease(puVar11);
  uVar4 = local_88;
  pcVar17 = *(code **)(local_e8 + 8);
  (*pcVar17)(local_f8,param_2);
  (**(code **)(local_c8 + 8))(local_a0,local_98);
  (*pcVar17)(local_90,param_2);
  return uVar4;
}

