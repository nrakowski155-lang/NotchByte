// rea decompile_all
// name: FUN_1001bf69c
// address: 0x1001bf69c
// body: available
// range: 0x1001bf69c-0x1001bf7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1001bf69c(long param_1)

{
  _CocoaArrayWrapper _Var1;
  __int64 _Var2;
  undefined *puVar3;
  long lVar4;
  long unaff_x20;
  
  if (param_1 == 0) {
    return PTR___swiftEmptyArrayStorage_1007028e8;
  }
  puVar3 = *(undefined **)(unaff_x20 + 0x10);
  if ((ulong)puVar3 >> 0x3e == 0) {
    lVar4 = *(long *)(((ulong)puVar3 & 0xffffffffffffff8) + 0x10);
    if (lVar4 == 0) {
      return PTR___swiftEmptyArrayStorage_1007028e8;
    }
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar3 & 0xffffffffffffff8);
    if ((long)puVar3 < 0) {
      _Var1.unknown = puVar3;
    }
    _Var2 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
    if (_Var2 < 1) {
      return PTR___swiftEmptyArrayStorage_1007028e8;
    }
    lVar4 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar4 < 2) {
    _swift_retain();
    puVar3 = (undefined *)0x0;
    FUN_1001bfff4(0,param_1);
  }
  else {
    _swift_retain();
    puVar3 = (undefined *)0x0;
    FUN_1001bfe94(1.0 / (double)(param_1 - 1),0,param_1);
  }
  _swift_release();
  return puVar3;
}

