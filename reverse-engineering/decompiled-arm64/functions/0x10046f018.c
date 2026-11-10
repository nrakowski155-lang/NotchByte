// rea decompile_all
// name: FUN_10046f018
// address: 0x10046f018
// body: available
// range: 0x10046f018-0x10046f6eb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046f018(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  undefined8 uVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  __int64 _Var6;
  __uint64 _Var7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long lStack_a8;
  long local_a0;
  long local_98;
  code *local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  long *local_70;
  long local_68;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar12 = *(long *)(param_3 + -8);
  uVar8 = *(long *)(lVar12 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_98 = (long)&local_c0 - uVar8;
  lVar9 = local_98 - uVar8;
  lVar14 = lVar9 - uVar8;
  local_90 = *(code **)(param_4 + 0x18);
  uVar10 = *(undefined8 *)((long)local_90 + 0x10);
  lVar4 = 0;
  local_80 = param_2;
  local_70 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar10,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar11 = lVar14 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = uVar10;
  _swift_getAssociatedConformanceWitness
            (uVar10,param_3,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar11,0x10062abb0,0x100,lVar4,uVar5);
  Swift::ExpressibleByIntegerLiteral::_init();
  uVar2 = local_80;
  local_88 = *(undefined8 *)(*(long *)(param_4 + 0x20) + 8);
  local_78 = param_4;
  bVar3 = Swift::Comparable::<_infix(local_80,lVar14,param_3);
  pcVar13 = *(code **)(lVar12 + 8);
  local_a0 = lVar12;
  (*pcVar13)(lVar14,param_3);
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar11,0x10062abb0,0x100,lVar4,uVar5);
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix
              (lVar14,lVar9,uVar2,param_3,*(undefined8 *)((long)local_90 + 8));
    (*pcVar13)(lVar9,param_3);
    FUN_10046fb50(local_70,lVar14,param_3,local_78);
    (*pcVar13)(lVar14,param_3);
    return;
  }
  lVar9 = *local_70;
  local_b0 = uVar5;
  lStack_a8 = lVar4;
  local_90 = pcVar13;
  FUN_100476d80(lVar9,local_70[1],(char)local_70[2],local_70[3]);
  lVar4 = local_78;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  local_b8 = uVar10;
  if (bVar3) {
    _Var6 = Swift::BinaryInteger::get_bitWidth();
    if (0x3f < _Var6) {
      local_68 = lVar9;
      FUN_1004610f0();
      Swift::BinaryInteger::_init
                (lVar14,&local_68,PTR___type_metadata_for_Swift_Int_100701880,_Var6,param_3,lVar4);
      bVar3 = Swift::Comparable::<_infix(uVar2,lVar14,param_3,local_88);
      (*local_90)(lVar14,param_3);
      goto joined_r0x00010046f484;
    }
    _Var7 = Swift::BinaryInteger::get__lowWord();
    lVar12 = _Var7 - lVar9;
LAB_10046f378:
    if (lVar12 < 0 == SBORROW8(_Var7,lVar9)) goto LAB_10046f380;
  }
  else {
    bVar3 = Swift::BinaryInteger::get_isSigned();
    _Var6 = Swift::BinaryInteger::get_bitWidth();
    if (bVar3) {
      if (_Var6 < 0x41) {
        Swift::_ExpressibleByBuiltinIntegerLiteral::init
                  (lVar11,0x10062abb0,0x100,lStack_a8,local_b0);
        local_c0 = lVar11;
        Swift::ExpressibleByIntegerLiteral::_init();
        bVar3 = Swift::Comparable::<_infix(uVar2,lVar14,param_3,local_88);
        (*local_90)(lVar14,param_3);
        lVar11 = local_c0;
        if ((!bVar3) && (_Var7 = Swift::BinaryInteger::get__lowWord(), lVar9 <= (long)_Var7))
        goto LAB_10046f380;
        goto LAB_10046f488;
      }
      local_68 = lVar9;
      FUN_1004610f0();
      Swift::BinaryInteger::_init
                (lVar14,&local_68,PTR___type_metadata_for_Swift_Int_100701880,_Var6,param_3,lVar4);
      bVar3 = Swift::Comparable::<_infix(uVar2,lVar14,param_3,local_88);
      (*local_90)(lVar14,param_3);
    }
    else {
      if (_Var6 < 0x40) {
        _Var7 = Swift::BinaryInteger::get__lowWord();
        lVar12 = _Var7 - lVar9;
        goto LAB_10046f378;
      }
      if (lVar9 < 1) goto LAB_10046f380;
      local_68 = lVar9;
      FUN_1004610f0();
      Swift::BinaryInteger::_init
                (lVar14,&local_68,PTR___type_metadata_for_Swift_Int_100701880,_Var6,param_3,lVar4);
      bVar3 = Swift::Comparable::<_infix(uVar2,lVar14,param_3,local_88);
      (*local_90)(lVar14,param_3);
    }
joined_r0x00010046f484:
    if (!bVar3) {
LAB_10046f380:
      FUN_10045d140();
      return;
    }
  }
LAB_10046f488:
  lVar9 = local_98;
  local_c0 = lVar11;
  (**(code **)(local_a0 + 0x10))(local_98,uVar2,param_3);
  bVar3 = Swift::BinaryInteger::get_isSigned();
  pcVar13 = local_90;
  lVar11 = lStack_a8;
  uVar2 = local_b0;
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_c0,0x10062abb0,0x100,lStack_a8,local_b0);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar3 = Swift::Comparable::>__infix(lVar9,lVar14,param_3,local_88);
    (*pcVar13)(lVar14,param_3);
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar13 = (code *)SoftwareBreakpoint(1,0x10046f6ec);
      (*pcVar13)();
    }
  }
  _Var6 = Swift::BinaryInteger::get_bitWidth();
  if (_Var6 < 0x40) goto LAB_10046f69c;
  local_68 = -1;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  _Var6 = Swift::BinaryInteger::get_bitWidth();
  pcVar13 = local_90;
  if (bVar3) {
    if (_Var6 < 0x41) {
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(local_c0,0x10062abb0,0x100,lVar11,uVar2);
      Swift::ExpressibleByIntegerLiteral::_init();
      bVar3 = Swift::Comparable::>_infix(lVar9,lVar14,param_3,local_88);
      pcVar13 = local_90;
      (*local_90)(lVar14,param_3);
      if (!bVar3) goto LAB_10046f69c;
LAB_10046f68c:
      Swift::BinaryInteger::get__lowWord();
      goto LAB_10046f69c;
    }
    FUN_1004719f8();
    Swift::BinaryInteger::_init
              (lVar14,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var6,param_3,lVar4);
    bVar3 = Swift::Comparable::<_infix(lVar14,lVar9,param_3,local_88);
    pcVar13 = local_90;
  }
  else {
    if (_Var6 < 0x41) goto LAB_10046f68c;
    FUN_1004719f8();
    Swift::BinaryInteger::_init
              (lVar14,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var6,param_3,lVar4);
    bVar3 = Swift::Comparable::<_infix(lVar14,lVar9,param_3,local_88);
  }
  (*pcVar13)(lVar14,param_3);
  if (bVar3 != false) {
                    /* WARNING: Does not return */
    pcVar13 = (code *)SoftwareBreakpoint(1,0x10046f624);
    (*pcVar13)();
  }
LAB_10046f69c:
  _Var7 = Swift::BinaryInteger::get__lowWord();
  (*pcVar13)(lVar9,param_3);
  FUN_100471440(_Var7);
  return;
}

