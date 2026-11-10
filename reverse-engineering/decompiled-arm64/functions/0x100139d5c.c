// rea decompile_all
// name: FUN_100139d5c
// address: 0x100139d5c
// body: available
// range: 0x100139d5c-0x100139e0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100139d5c(undefined8 param_1,undefined8 param_2,long param_3,ulong param_4)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *unaff_x20;
  
  lVar2 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native(lVar2);
  lVar4 = *unaff_x20;
  uVar3 = param_4;
  FUN_10016ff8c(param_3,param_4,lVar2);
  if ((uVar3 & 1) == 0) {
    FUN_1001b7ba0();
    _swift_bridgeObjectRetain(param_4);
  }
  else {
    puVar1 = (undefined8 *)(*(long *)(lVar4 + 0x38) + param_3 * 0x10);
    *puVar1 = param_1;
    puVar1[1] = param_2;
  }
  *unaff_x20 = lVar4;
  return;
}

