// rea decompile_all
// name: FUN_10046dcf0
// address: 0x10046dcf0
// body: available
// range: 0x10046dcf0-0x10046e15b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10046dcf0(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  __int64 _Var6;
  __uint64 _Var7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  code *pcVar12;
  long lVar13;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long *local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  
  puVar1 = 
  PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488;
  lVar9 = *(long *)(param_3 + -8);
  uVar8 = *(long *)(lVar9 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_90 = (long)&local_a0 - uVar8;
  local_88 = local_90 - uVar8;
  lVar11 = local_88 - uVar8;
  local_98 = *(long *)(param_4 + 0x18);
  uVar10 = *(undefined8 *)(local_98 + 0x10);
  lVar5 = 0;
  local_80 = param_1;
  _swift_getAssociatedTypeWitness
            (0,uVar10,param_3,
             PTR___protocol_requirements_base_descriptor_for_Swift_ExpressibleByIntegerLiteral_100702488
             ,
             PTR___associated_type_descriptor_for_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType_100700fe8
            );
  lVar13 = lVar11 - (*(long *)(*(long *)(lVar5 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  _swift_getAssociatedConformanceWitness
            (uVar10,param_3,lVar5,puVar1,
             PTR___associated_conformance_descriptor_for_Swift_ExpressibleByIntegerLiteral_Swift_ExpressibleByIntegerLiteral_IntegerLiteralType__Swift__ExpressibleByBuiltinIntegerLiteral_100702480
            );
  Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5,uVar10);
  Swift::ExpressibleByIntegerLiteral::_init();
  local_a0 = *(undefined8 *)(*(long *)(param_4 + 0x20) + 8);
  local_78 = param_2;
  local_70 = param_4;
  bVar4 = Swift::Comparable::<_infix(param_2,lVar11,param_3);
  pcVar12 = *(code **)(lVar9 + 8);
  (*pcVar12)(lVar11,param_3);
  lVar2 = local_90;
  if (bVar4) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5,uVar10);
    lVar2 = local_88;
    Swift::ExpressibleByIntegerLiteral::_init();
    Swift::AdditiveArithmetic::__infix(lVar11,lVar2,local_78,param_3,*(undefined8 *)(local_98 + 8));
    (*pcVar12)(lVar2,param_3);
    FUN_10046e5cc(local_80,lVar11,param_3,local_70);
    (*pcVar12)(lVar11,param_3);
    return;
  }
  local_88 = lVar11;
  (**(code **)(lVar9 + 0x10))(local_90,local_78,param_3);
  lVar9 = local_70;
  bVar4 = Swift::BinaryInteger::get_isSigned();
  if (bVar4) {
    Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5,uVar10);
    lVar11 = local_88;
    Swift::ExpressibleByIntegerLiteral::_init();
    bVar4 = Swift::Comparable::>__infix(lVar2,lVar11,param_3,local_a0);
    (*pcVar12)(lVar11,param_3);
    if (!bVar4) {
                    /* WARNING: Does not return */
      pcVar12 = (code *)SoftwareBreakpoint(1,0x10046e15c);
      (*pcVar12)();
    }
  }
  _Var6 = Swift::BinaryInteger::get_bitWidth();
  if (_Var6 < 0x40) goto LAB_10046e0c0;
  local_68 = 0xffffffffffffffff;
  bVar4 = Swift::BinaryInteger::get_isSigned();
  _Var6 = Swift::BinaryInteger::get_bitWidth();
  lVar11 = local_88;
  if (bVar4) {
    if (_Var6 < 0x41) {
      Swift::_ExpressibleByBuiltinIntegerLiteral::init(lVar13,0x10062abb0,0x100,lVar5,uVar10);
      lVar5 = local_88;
      Swift::ExpressibleByIntegerLiteral::_init();
      bVar4 = Swift::Comparable::>_infix(lVar2,lVar5,param_3,local_a0);
      (*pcVar12)(lVar5,param_3);
      if (!bVar4) goto LAB_10046e0c0;
LAB_10046e0b0:
      Swift::BinaryInteger::get__lowWord();
      goto LAB_10046e0c0;
    }
    FUN_1004719f8();
    lVar11 = local_88;
    Swift::BinaryInteger::_init
              (local_88,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var6,param_3,lVar9);
  }
  else {
    if (_Var6 < 0x41) goto LAB_10046e0b0;
    FUN_1004719f8();
    Swift::BinaryInteger::_init
              (lVar11,&local_68,PTR___type_metadata_for_Swift_UInt_100701bd8,_Var6,param_3,lVar9);
  }
  bVar4 = Swift::Comparable::<_infix(lVar11,lVar2,param_3,local_a0);
  (*pcVar12)(lVar11,param_3);
  if (bVar4) {
                    /* WARNING: Does not return */
    pcVar12 = (code *)SoftwareBreakpoint(1,0x10046e048);
    (*pcVar12)();
  }
LAB_10046e0c0:
  _Var7 = Swift::BinaryInteger::get__lowWord();
  (*pcVar12)(lVar2,param_3);
  plVar3 = local_80;
  FUN_100471440(_Var7);
  if ((*(byte *)(plVar3 + 4) & 1) != 0) {
    if ((char)plVar3[2] == '\0') {
      if (*plVar3 != 0 || plVar3[1] != 0) {
        return;
      }
    }
    else {
      if ((char)plVar3[2] == '\x01') {
        return;
      }
      if (*(long *)(plVar3[3] + 0x10) != 0) {
        return;
      }
    }
    FUN_10045d1e4(1,0,0,PTR___swiftEmptyArrayStorage_1007028e8);
  }
  return;
}

