// rea decompile_all
// name: FUN_10046ea0c
// address: 0x10046ea0c
// body: available
// range: 0x10046ea0c-0x10046f017 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046ea0c(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6,long param_7)

{
  undefined *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  __int64 _Var7;
  __uint64 _Var8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined8 local_d0;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  code *local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 local_68;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar13 = *(long *)(param_6 + -8);
  uVar9 = *(long *)(lVar13 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_a0 = (long)&local_d0 - uVar9;
  local_a8 = (code *)(local_a0 - uVar9);
  lVar11 = (long)local_a8 - uVar9;
  local_b0 = *(long *)(param_7 + 0x18);
  uVar10 = *(undefined8 *)(local_b0 + 0x10);
  lVar5 = 0;
  local_90 = param_2;
  local_88 = param_1;
  local_80 = param_4;
  local_74 = param_3;
  _swift_getAssociatedTypeWitness
            (0,uVar10,param_6,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar12 = lVar11 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar6 = uVar10;
  _swift_getAssociatedConformanceWitness
            (uVar10,param_6,lVar5,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar5,uVar6);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_98 = *(undefined8 *)(*(long *)(param_7 + 0x20) + 8);
  local_70 = param_5;
  bVar4 = Swift::Comparable::<_infix(param_5,lVar11,param_6);
  pcVar14 = *(code **)(lVar13 + 8);
  local_b8 = lVar13;
  (*pcVar14)(lVar11,param_6);
  if (bVar4) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar5,uVar6);
    pcVar2 = local_a8;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar11,pcVar2,local_70,param_6,*(undefined8 *)(local_b0 + 8))
    ;
    (*pcVar14)(pcVar2,param_6);
    FUN_10046f6ec(local_88,local_90,local_74,local_80,lVar11,param_6,param_7);
    (*pcVar14)(lVar11,param_6);
    return;
  }
  local_c8 = uVar6;
  local_c0 = lVar5;
  local_a8 = pcVar14;
  bVar4 = Swift::BinaryInteger::get_isSigned();
  uVar6 = local_70;
  local_b0 = param_7;
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  pcVar14 = local_a8;
  lVar5 = local_b0;
  local_d0 = uVar10;
  if (bVar4) {
    if (_Var7 < 0x41) {
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,local_c0,local_c8);
      Swift::ExpressibleByIntegerLiteral::_init();
      bVar4 = Swift::Comparable::>_infix(uVar6,lVar11,param_6,local_98);
      pcVar14 = local_a8;
      (*local_a8)(lVar11,param_6);
      if (bVar4) goto LAB_10046edb8;
    }
    else {
      local_68 = 0xffffffffffffffff;
      FUN_1004719f8();
      Swift::BinaryInteger::_init
                (lVar11,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var7,param_6,
                 local_b0);
      bVar4 = Swift::Comparable::<_infix(lVar11,uVar6,param_6,local_98);
      pcVar14 = local_a8;
      (*local_a8)(lVar11,param_6);
      if (bVar4) {
        return;
      }
    }
  }
  else if (_Var7 < 0x41) {
LAB_10046edb8:
    Swift::BinaryInteger::get__lowWord();
  }
  else {
    local_68 = 0xffffffffffffffff;
    FUN_1004719f8();
    Swift::BinaryInteger::_init
              (lVar11,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var7,param_6,lVar5);
    bVar4 = Swift::Comparable::<_infix(lVar11,uVar6,param_6,local_98);
    (*pcVar14)(lVar11,param_6);
    if (bVar4) {
      return;
    }
  }
  lVar13 = local_a0;
  (**(code **)(local_b8 + 0x10))(local_a0,uVar6,param_6);
  bVar4 = Swift::BinaryInteger::get_isSigned();
  lVar5 = local_c0;
  if (bVar4) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,local_c0,local_c8);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar4 = Swift::Comparable::>__infix(lVar13,lVar11,param_6,local_98);
    (*pcVar14)(lVar11,param_6);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar14 = (code *)SoftwareBreakpoint(1,0x10046f018);
      (*pcVar14)();
    }
  }
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  uVar3 = local_74;
  uVar6 = local_80;
  if (_Var7 < 0x40) goto LAB_10046efbc;
  local_68 = 0xffffffffffffffff;
  bVar4 = Swift::BinaryInteger::get_isSigned();
  _Var7 = Swift::BinaryInteger::get_bitWidth();
  lVar13 = local_b0;
  if (bVar4) {
    if (_Var7 < 0x41) {
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar5,local_c8);
      Swift::ExpressibleByIntegerLiteral::_init();
      bVar4 = Swift::Comparable::>_infix(local_a0,lVar11,param_6,local_98);
      (*local_a8)(lVar11,param_6);
      lVar13 = local_a0;
      if (!bVar4) goto LAB_10046efbc;
LAB_10046efa8:
      Swift::BinaryInteger::get__lowWord();
      lVar13 = local_a0;
      goto LAB_10046efbc;
    }
    FUN_1004719f8();
    lVar13 = local_b0;
  }
  else {
    if (_Var7 < 0x41) goto LAB_10046efa8;
    FUN_1004719f8();
  }
  Swift::BinaryInteger::_init
            (lVar11,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var7,param_6,lVar13);
  lVar13 = local_a0;
  bVar4 = Swift::Comparable::<_infix(lVar11,local_a0,param_6,local_98);
  (*local_a8)(lVar11,param_6);
  if (bVar4) {
                    /* WARNING: Does not return */
    pcVar14 = (code *)SoftwareBreakpoint(1,0x10046ef44);
    (*pcVar14)();
  }
LAB_10046efbc:
  _Var8 = Swift::BinaryInteger::get__lowWord();
  (*local_a8)(lVar13,param_6);
  FUN_100470d1c(_Var8,local_88,local_90,uVar3,uVar6);
  return;
}

