// rea decompile_all
// name: FUN_10046fb50
// address: 0x10046fb50
// body: available
// range: 0x10046fb50-0x10046ff3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046fb50(undefined8 param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  __int64 _Var5;
  __uint64 _Var6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long lVar12;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar9 = *(long *)(param_3 + -8);
  uVar7 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = (long)&local_a0 - uVar7;
  local_88 = local_90 - uVar7;
  lVar10 = local_88 - uVar7;
  local_98 = *(long *)(param_4 + 0x18);
  uVar8 = *(undefined8 *)(local_98 + 0x10);
  lVar4 = 0;
  local_80 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar8,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar12 = lVar10 - (*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedConformanceWitness
            (uVar8,param_3,lVar4,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar4,uVar8);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_a0 = *(undefined8 *)(*(long *)(param_4 + 0x20) + 8);
  local_78 = param_2;
  local_70 = param_4;
  bVar3 = Swift::Comparable::<_infix(param_2,lVar10,param_3);
  pcVar11 = *(code **)(lVar9 + 8);
  (*pcVar11)(lVar10,param_3);
  lVar2 = local_90;
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar4,uVar8);
    lVar2 = local_88;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar10,lVar2,local_78,param_3,*(undefined8 *)(local_98 + 8));
    (*pcVar11)(lVar2,param_3);
    FUN_10046f018(local_80,lVar10,param_3,local_70);
    (*pcVar11)(lVar10,param_3);
    return;
  }
  local_88 = uVar8;
  (**(code **)(lVar9 + 0x10))(local_90,local_78,param_3);
  lVar9 = local_70;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  if (bVar3) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar4,local_88);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar3 = Swift::Comparable::<_infix(lVar2,lVar10,param_3,local_a0);
    (*pcVar11)(lVar10,param_3);
    if (bVar3) goto LAB_10046fed0;
  }
  _Var5 = Swift::BinaryInteger::get_bitWidth();
  if (_Var5 < 0x40) goto LAB_10046fef4;
  local_68 = 0xffffffffffffffff;
  bVar3 = Swift::BinaryInteger::get_isSigned();
  _Var5 = Swift::BinaryInteger::get_bitWidth();
  if (bVar3) {
    if (0x40 < _Var5) {
LAB_10046fe7c:
      FUN_1004719f8();
      Swift::BinaryInteger::_init
                (lVar10,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var5,param_3,lVar9);
      bVar3 = Swift::Comparable::<_infix(lVar10,lVar2,param_3,local_a0);
      (*pcVar11)(lVar10,param_3);
      if (bVar3) {
LAB_10046fed0:
        (*pcVar11)(lVar2,param_3);
                    /* WARNING: Does not return */
        pcVar11 = (code *)SoftwareBreakpoint(1,0x10046fee0);
        (*pcVar11)();
      }
      goto LAB_10046fef4;
    }
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar12,0x10062abb0,0x100,lVar4,local_88);
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar3 = Swift::Comparable::>_infix(lVar2,lVar10,param_3,local_a0);
    (*pcVar11)(lVar10,param_3);
    if (!bVar3) goto LAB_10046fef4;
  }
  else if (0x40 < _Var5) goto LAB_10046fe7c;
  Swift::BinaryInteger::get__lowWord();
LAB_10046fef4:
  _Var6 = Swift::BinaryInteger::get__lowWord();
  (*pcVar11)(lVar2,param_3);
  FUN_10047084c(_Var6);
  return;
}

