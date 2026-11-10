// rea decompile_all
// name: FUN_10043f3ac
// address: 0x10043f3ac
// body: available
// range: 0x10043f3ac-0x10043f8bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


__uint64 FUN_10043f3ac(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  __int64 _Var8;
  __uint64 _Var9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  undefined1 *local_78;
  long local_70;
  undefined1 local_61;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910;
  lVar1 = *(long *)(param_2 + 0x10);
  local_98 = *(long *)(param_2 + 0x18);
  lVar11 = *(long *)(local_98 + 8);
  lVar12 = *(long *)(lVar11 + 0x18);
  uVar5 = 0xff;
  local_a8 = lVar12;
  local_90 = param_1;
  _swift_getAssociatedTypeWitness
            (0xff,lVar12,lVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
             PTR___associated_type_descriptor_for_Swift_Numeric_Magnitude_100701048);
  _swift_getAssociatedConformanceWitness
            (lVar12,lVar1,uVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Numeric_Swift_Numeric_Magnitude__Swift_Numeric_1007018f8
            );
  uVar18 = *(undefined8 *)(lVar12 + 0x10);
  lVar12 = 0;
  _swift_getAssociatedTypeWitness
            (0,uVar18,uVar5,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  local_78 = auStack_c0 + -(*(long *)(*(long *)(lVar12 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar14 = *(long *)(lVar1 + -8);
  lVar13 = (long)local_78 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  local_70 = lVar12;
  _swift_checkMetadataState(0,uVar5);
  local_80 = *(long *)(lVar6 + -8);
  uVar10 = *(long *)(local_80 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = lVar13 - uVar10;
  local_88 = local_a0 - uVar10;
  lVar17 = local_88 - uVar10;
  lVar16 = lVar17 - uVar10;
  (**(code **)(lVar14 + 0x10))(lVar13);
  lVar7 = lVar11;
  _swift_getAssociatedConformanceWitness
            (lVar11,lVar1,lVar6,
             PTR___protocol_requirements_base_descriptor_for_Swift_BinaryInteger_100701c98,
             PTR___associated_conformance_descriptor_for_Swift_BinaryInteger_Swift_Numeric_Magnitude__Swift_BinaryInteger_100701c90
            );
  Swift::BinaryInteger::_init(lVar17,lVar13,lVar1,lVar11,lVar6,lVar7);
  FUN_10043f12c(lVar13,local_90,lVar1,local_98);
  Swift::BinaryInteger::_>>_infix(lVar16,lVar17,lVar13,lVar1,lVar11,lVar6,lVar7);
  (**(code **)(lVar14 + 8))(lVar13,lVar1);
  pcVar15 = *(code **)(local_80 + 8);
  (*pcVar15)(lVar17,lVar6);
  lVar12 = local_70;
  uVar5 = uVar18;
  _swift_getAssociatedConformanceWitness
            (uVar18,lVar6,local_70,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_78,0x100673220,0x900,lVar12,uVar5);
  Swift::ExpressibleByIntegerLiteral::_init();
  lVar11 = local_88;
  local_90 = lVar16;
  Swift::BinaryInteger::__infix(local_88,lVar16,lVar17,lVar6,lVar7);
  local_98 = lVar17;
  (*pcVar15)(lVar17,lVar6);
  lVar12 = local_a0;
  (**(code **)(local_80 + 0x10))(local_a0,lVar11,lVar6);
  bVar4 = Swift::BinaryInteger::get_isSigned();
  if (bVar4) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_78,0x10062abb0,0x100,local_70,uVar5);
    lVar11 = local_98;
    Swift::ExpressibleByIntegerLiteral::_init();
    lVar13 = local_a8;
    _swift_getAssociatedConformanceWitness
              (local_a8,lVar1,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
               PTR___associated_conformance_descriptor_for_Swift_Numeric_Swift_Numeric_Magnitude__Swift_Comparable_1007018f0
              );
    bVar4 = Swift::Comparable::>__infix(lVar12,lVar11,lVar6,lVar13);
    (*pcVar15)(lVar11,lVar6);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar15 = (code *)SoftwareBreakpoint(1,0x10043f8bc);
      (*pcVar15)();
    }
  }
  lVar11 = local_70;
  puVar3 = local_78;
  local_b0 = uVar5;
  local_80 = lVar1;
  _Var8 = Swift::BinaryInteger::get_bitWidth();
  if (_Var8 < 8) goto LAB_10043f85c;
  local_61 = 0xff;
  local_b8 = uVar18;
  bVar4 = Swift::BinaryInteger::get_isSigned();
  _Var8 = Swift::BinaryInteger::get_bitWidth();
  if (bVar4) {
    if (8 < _Var8) {
LAB_10043f7d4:
      FUN_100431f94();
      lVar1 = local_98;
      Swift::BinaryInteger::_init
                (local_98,&local_61,PTR___type_metadata_for_Swift_UInt8_1007026c8,_Var8,lVar6,lVar7)
      ;
      lVar11 = local_a8;
      _swift_getAssociatedConformanceWitness
                (local_a8,local_80,lVar6,
                 PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
                 PTR___associated_conformance_descriptor_for_Swift_Numeric_Swift_Numeric_Magnitude__Swift_Comparable_1007018f0
                );
      bVar4 = Swift::Comparable::<_infix(lVar1,lVar12,lVar6,lVar11);
      (*pcVar15)(lVar1,lVar6);
      if (bVar4) {
                    /* WARNING: Does not return */
        pcVar15 = (code *)SoftwareBreakpoint(1,0x10043f84c);
        (*pcVar15)();
      }
      goto LAB_10043f85c;
    }
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(puVar3,0x10062abb0,0x100,lVar11,local_b0);
    lVar1 = local_98;
    Swift::ExpressibleByIntegerLiteral::_init();
    lVar11 = local_a8;
    _swift_getAssociatedConformanceWitness
              (local_a8,local_80,lVar6,
               PTR___protocol_requirements_base_descriptor_for_Swift_Numeric_100701910,
               PTR___associated_conformance_descriptor_for_Swift_Numeric_Swift_Numeric_Magnitude__Swift_Comparable_1007018f0
              );
    bVar4 = Swift::Comparable::>_infix(lVar12,lVar1,lVar6,lVar11);
    (*pcVar15)(lVar1,lVar6);
    if (!bVar4) goto LAB_10043f85c;
  }
  else if (8 < _Var8) goto LAB_10043f7d4;
  Swift::BinaryInteger::get__lowWord();
LAB_10043f85c:
  _Var9 = Swift::BinaryInteger::get__lowWord();
  (*pcVar15)(lVar12,lVar6);
  (*pcVar15)(local_88,lVar6);
  (*pcVar15)(local_90,lVar6);
  return _Var9;
}

