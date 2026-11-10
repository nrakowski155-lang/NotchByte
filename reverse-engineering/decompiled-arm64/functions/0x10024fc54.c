// rea decompile_all
// name: FUN_10024fc54
// address: 0x10024fc54
// body: available
// range: 0x10024fc54-0x10024fcfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10024fc54(long param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if (*(long *)(param_1 + 0x10) == 0) {
    return 0;
  }
  _swift_bridgeObjectRetain();
  lVar1 = 0x6b776a;
  uVar2 = 0;
  FUN_10000e920();
  if ((uVar2 & 1) == 0) {
    _swift_bridgeObjectRelease(param_1);
  }
  else {
    uVar4 = *(ulong *)(*(long *)(param_1 + 0x38) + lVar1 * 8);
    uVar2 = uVar4 & 0x1fffffffffffffff;
    _swift_retain(uVar2);
    _swift_bridgeObjectRelease(param_1);
    if (uVar4 >> 0x3d == 5) {
      uVar3 = *(undefined8 *)(uVar2 + 0x10);
      _swift_bridgeObjectRetain(uVar3);
      _swift_release(uVar2);
      return uVar3;
    }
    _swift_release(uVar2);
  }
  return 0;
}

