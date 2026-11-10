// rea decompile_all
// name: FUN_10046f6ec
// address: 0x10046f6ec
// body: available
// range: 0x10046f6ec-0x10046fb4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046f6ec(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  code *param_5,long param_6,long param_7)

{
  undefined *puVar1;
  undefined1 *puVar2;
  bool bVar3;
  long lVar4;
  __int64 _Var5;
  __uint64 _Var6;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined1 auStack_c0 [8];
  undefined8 local_b8;
  long local_b0;
  undefined1 *local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  code *local_80;
  long local_78;
  undefined4 local_6c;
  undefined8 local_68;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar10 = *(long *)(param_6 + -8);
  uVar7 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a8 = auStack_c0 + -uVar7;
  local_a0 = (long)local_a8 - uVar7;
  lVar11 = local_a0 - uVar7;
  local_b0 = *(long *)(param_7 + 0x18);
  uVar13 = *(undefined8 *)(local_b0 + 0x10);
  lVar4 = 0;
  local_98 = param_4;
  local_90 = param_2;
  local_88 = param_1;
  local_6c = param_3;
  _swift_getAssociatedTypeWitness
            (0,uVar13,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar8 = lVar11 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedConformanceWitness
            (uVar13,param_6,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar8,0x10062abb0,0x100,lVar4,uVar13);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_b8 = *(undefined8 *)(*(long *)(param_7 + 0x20) + 8);
  local_80 = param_5;
  local_78 = param_7;
  bVar3 = Swift::Comparable::<_infix(param_5,lVar11,param_6);
  pcVar12 = *(code **)(lVar10 + 8);
  (*pcVar12)(lVar11,param_6);
  puVar2 = local_a8;
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar8,0x10062abb0,0x100,lVar4,uVar13);
    lVar4 = local_a0;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar11,lVar4,local_80,param_6,*(undefined8 *)(local_b0 + 8));
    (*pcVar12)(lVar4,param_6);
    FUN_10046ea0c(local_88,local_90,local_6c,local_98,lVar11,param_6,local_78);
    (*pcVar12)(lVar11,param_6);
    return;
  }
  local_a0 = uVar13;
  (**(code **)(lVar10 + 0x10))(local_a8,local_80,param_6);
  lVar10 = local_78;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  uVar9 = local_6c;
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar8,0x10062abb0,0x100,lVar4,local_a0);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar3 = Swift::Comparable::<_infix(puVar2,lVar11,param_6,local_b8);
    (*pcVar12)(lVar11,param_6);
    if (bVar3) goto LAB_10046facc;
  }
  _Var5 = Swift::BinaryInteger::get_bitWidth();
  if (0x3f < _Var5) {
    local_68 = 0xffffffffffffffff;
    local_80 = pcVar12;
    bVar3 = Swift::BinaryInteger::get_isSigned();
    _Var5 = Swift::BinaryInteger::get_bitWidth();
    if (bVar3) {
      if (_Var5 < 0x41) {
        Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar8,0x10062abb0,0x100,lVar4,local_a0);
        Swift::ExpressibleByIntegerLiteral::_init();
        bVar3 = Swift::Comparable::>_infix(puVar2,lVar11,param_6,local_b8);
        pcVar12 = local_80;
        (*local_80)(lVar11,param_6);
        uVar9 = local_6c;
        if (bVar3) {
          Swift::BinaryInteger::get__lowWord();
          uVar9 = local_6c;
        }
        goto LAB_10046fafc;
      }
    }
    else if (_Var5 < 0x41) {
      Swift::BinaryInteger::get__lowWord();
      pcVar12 = local_80;
      uVar9 = local_6c;
      goto LAB_10046fafc;
    }
    FUN_1004719f8();
    Swift::BinaryInteger::_init
              (lVar11,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var5,param_6,lVar10);
    bVar3 = Swift::Comparable::<_infix(lVar11,puVar2,param_6,local_b8);
    pcVar12 = local_80;
    (*local_80)(lVar11,param_6);
    uVar9 = local_6c;
    if (bVar3) {
LAB_10046facc:
      (*pcVar12)(puVar2,param_6);
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x10046fadc);
      (*pcVar12)();
    }
  }
LAB_10046fafc:
  _Var6 = Swift::BinaryInteger::get__lowWord();
  (*pcVar12)(puVar2,param_6);
  FUN_10046ff40(_Var6,local_88,local_90,uVar9,local_98);
  return;
}

