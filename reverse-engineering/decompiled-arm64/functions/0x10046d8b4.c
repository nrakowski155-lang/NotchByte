// rea decompile_all
// name: FUN_10046d8b4
// address: 0x10046d8b4
// body: available
// range: 0x10046d8b4-0x10046dcef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046d8b4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  long param_5)

{
  undefined *puVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  __int64 _Var6;
  __uint64 _Var7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  undefined8 local_d0;
  long local_c8;
  code *local_c0;
  long local_b8;
  undefined8 *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_78;
  undefined1 local_70;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar9 = *(long *)(param_4 + -8);
  uVar8 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_c0 = (code *)((long)&local_d0 - uVar8);
  local_b8 = (long)local_c0 - uVar8;
  lVar10 = local_b8 - uVar8;
  local_c8 = *(long *)(param_5 + 0x18);
  uVar11 = *(undefined8 *)(local_c8 + 0x10);
  lVar4 = 0;
  local_b0 = param_1;
  local_a0 = param_2;
  _swift_getAssociatedTypeWitness
            (0,uVar11,param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar14 = lVar10 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar5 = uVar11;
  _swift_getAssociatedConformanceWitness
            (uVar11,param_4,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar14,0x10062abb0,0x100,lVar4,uVar5);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_d0 = *(undefined8 *)(*(long *)(param_5 + 0x20) + 8);
  local_a8 = param_5;
  bVar3 = Swift::Comparable::>__infix(param_3,lVar10,param_4);
  pcVar12 = *(code **)(lVar9 + 8);
  (*pcVar12)(lVar10,param_4);
  lVar13 = local_b8;
  if (!bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar14,0x10062abb0,0x100,lVar4,uVar5);
    pcVar2 = local_c0;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar10,pcVar2,param_3,param_4,*(undefined8 *)(local_c8 + 8));
    (*pcVar12)(pcVar2,param_4);
    FUN_10046e15c(&local_90,local_a0,lVar10,param_4,local_a8);
    uStack_98 = uStack_88;
    local_a0 = local_90;
    (*pcVar12)(lVar10,param_4);
    local_90 = local_a0;
    uStack_88 = uStack_98;
    goto LAB_10046dcb8;
  }
  local_c8 = uVar11;
  local_c0 = pcVar12;
  (**(code **)(lVar9 + 0x10))(local_b8,param_3,param_4);
  lVar9 = local_a8;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar14,0x10062abb0,0x100,lVar4,uVar5);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar3 = Swift::Comparable::>__infix(lVar13,lVar10,param_4,local_d0);
    (*local_c0)(lVar10,param_4);
    if (!bVar3) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x10046dcf0);
      (*pcVar12)();
    }
  }
  _Var6 = Swift::BinaryInteger::get_bitWidth();
  if (0x3f < _Var6) {
    local_90 = 0xffffffffffffffff;
    bVar3 = Swift::BinaryInteger::get_isSigned();
    _Var6 = Swift::BinaryInteger::get_bitWidth();
    if (bVar3) {
      if (_Var6 < 0x41) {
        Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar14,0x10062abb0,0x100,lVar4,uVar5);
        Swift::ExpressibleByIntegerLiteral::_init();
        bVar3 = Swift::Comparable::>_infix(local_b8,lVar10,param_4,local_d0);
        (*local_c0)(lVar10,param_4);
        lVar13 = local_b8;
        if (bVar3) goto LAB_10046dc60;
      }
      else {
LAB_10046dc04:
        FUN_1004719f8();
        Swift::BinaryInteger::_init
                  (lVar10,&local_90,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var6,param_4,lVar9
                  );
        lVar13 = local_b8;
        bVar3 = Swift::Comparable::<_infix(lVar10,local_b8,param_4,local_d0);
        (*local_c0)(lVar10,param_4);
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar12 = (code *)SoftwareBreakpoint(1,0x10046dc60);
          (*pcVar12)();
        }
      }
    }
    else {
      if (0x40 < _Var6) goto LAB_10046dc04;
LAB_10046dc60:
      Swift::BinaryInteger::get__lowWord();
      lVar13 = local_b8;
    }
  }
  _Var7 = Swift::BinaryInteger::get__lowWord();
  (*local_c0)(lVar13,param_4);
  FUN_10047192c(&local_90,_Var7);
LAB_10046dcb8:
  local_b0[1] = uStack_88;
  *local_b0 = local_90;
  *(undefined1 *)(local_b0 + 2) = local_80;
  local_b0[3] = local_78;
  *(undefined1 *)(local_b0 + 4) = local_70;
  return;
}

