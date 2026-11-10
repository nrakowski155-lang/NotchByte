// rea decompile_all
// name: FUN_100546f7c
// address: 0x100546f7c
// body: available
// range: 0x100546f7c-0x10054703f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100546f7c(undefined8 *param_1,long param_2,ulong param_3)

{
  ulong *unaff_x20;
  ulong uVar1;
  ulong uVar2;
  
  uVar2 = *unaff_x20;
  _swift_bridgeObjectRetain(uVar2);
  thunk_FUN_10000e988();
  _swift_bridgeObjectRelease(uVar2);
  if ((param_3 & 1) == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
  }
  else {
    uVar2 = *unaff_x20;
    _swift_isUniquelyReferenced_nonNull_native();
    uVar1 = *unaff_x20;
    if ((uVar2 & 1) == 0) {
      FUN_100594c1c();
    }
    FUN_10003c3f8(*(long *)(uVar1 + 0x38) + param_2 * 0x20,param_1);
    FUN_100524ae8(param_2,uVar1);
    *unaff_x20 = uVar1;
  }
  return;
}

