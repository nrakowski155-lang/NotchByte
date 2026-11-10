// rea decompile_all
// name: FUN_1005160d0
// address: 0x1005160d0
// body: available
// range: 0x1005160d0-0x100516187 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_1005160d0(void)

{
  ulong uVar1;
  bool bVar2;
  char *pcVar3;
  ID IVar4;
  void *pvVar5;
  char *pcVar6;
  ID unaff_x20;
  String SVar7;
  _NSRange _Var8;
  undefined1 auVar9 [16];
  
  _objc_msgSend(unaff_x20,"string");
  SVar7 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
  pvVar5 = SVar7.bridgeObject;
  pcVar3 = SVar7.str;
  uVar1 = (ulong)pcVar3 & 0xffffffffffff;
  if (((ulong)pvVar5 & 0x2000000000000000) != 0) {
    uVar1 = (ulong)pvVar5 >> 0x38 & 0xf;
  }
  if (uVar1 == 0) {
    _swift_bridgeObjectRelease(pvVar5);
    IVar4 = 0xf;
    pcVar3 = (char *)0xf;
  }
  else {
    pcVar6 = "selectedRange";
    _Var8.location = _objc_msgSend(unaff_x20,"selectedRange");
    _Var8.length = (__int64)pcVar6;
    (extension_Foundation)::Swift::Range::_init(_Var8);
    _swift_bridgeObjectRelease(pvVar5);
    bVar2 = ((ulong)pcVar3 & 1) == 0;
    IVar4 = 0xf;
    if (bVar2) {
      IVar4 = _Var8.location;
    }
    pcVar3 = (char *)0xf;
    if (bVar2) {
      pcVar3 = pcVar6;
    }
  }
  auVar9._8_8_ = pcVar3;
  auVar9._0_8_ = IVar4;
  return auVar9;
}

