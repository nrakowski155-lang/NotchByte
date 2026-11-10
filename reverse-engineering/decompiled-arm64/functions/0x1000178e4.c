// rea decompile_all
// name: FUN_1000178e4
// address: 0x1000178e4
// body: available
// range: 0x1000178e4-0x100017af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100017aec) */

void FUN_1000178e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  Query QVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  long extraout_x8;
  __int64 _Var8;
  undefined1 auStack_b0 [8];
  code *local_a8;
  undefined1 auStack_a0 [16];
  long local_90;
  _CocoaArrayWrapper local_78;
  
  lVar3 = 0;
  FUN_1000337ac();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  FUN_100016240();
  lVar3 = 0;
  FUN_100015bbc();
  QVar4.unknown = &DAT_10075ecd0;
  FUN_1000025c4();
  _SwiftData_SwiftUI::Query::get_wrappedValue(QVar4);
  pcVar2 = FUN_10001a160;
  local_90 = param_4;
  FUN_1001ab928(FUN_10001a160,auStack_a0,local_78.unknown);
  if ((ulong)pcVar2 >> 0x3e == 0) {
    _swift_bridgeObjectRetain(pcVar2);
    local_78.unknown = (code *)((ulong)pcVar2 & 0xffffffffffffff8);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)pcVar2 & 0xffffffffffffff8);
    if ((long)pcVar2 < 0) {
      _Var1.unknown = pcVar2;
    }
    pcVar5 = (code *)Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    local_78.unknown = PTR___swiftEmptyArrayStorage_1007028e8;
    if (pcVar5 != (code *)0x0) {
      pcVar6 = pcVar5;
      thunk_FUN_10016dc80(pcVar5,0);
      _swift_bridgeObjectRetain_n(pcVar2,2);
      pcVar7 = pcVar2;
      FUN_100174204(pcVar6 + 0x20,pcVar5);
      local_a8 = pcVar7;
      _swift_bridgeObjectRelease();
      if (local_a8 != pcVar5) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100017aec);
        (*pcVar2)();
      }
      _swift_bridgeObjectRelease(pcVar2);
      local_78.unknown = pcVar6;
    }
  }
  FUN_1000185a4(&local_78);
  _swift_bridgeObjectRelease(pcVar2);
  _Var1.unknown = local_78.unknown;
  if (((long)local_78.unknown < 0) || (((ulong)local_78.unknown >> 0x3e & 1) != 0)) {
    _Var8 = Swift::_CocoaArrayWrapper::get_endIndex(local_78);
  }
  else {
    _Var8 = *(__int64 *)(local_78.unknown + 0x10);
  }
  _swift_release(_Var1.unknown);
  if (SBORROW8(_Var8,1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100017ac8);
    (*pcVar2)();
  }
  SwiftUI::Namespace::get_wrappedValue((Namespace)*(undefined **)(param_4 + *(int *)(lVar3 + 0x28)))
  ;
  _swift_retain(param_3);
  FUN_1000300f0(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_2);
  FUN_100014e4c(auStack_b0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_1,FUN_1000337ac);
  return;
}

