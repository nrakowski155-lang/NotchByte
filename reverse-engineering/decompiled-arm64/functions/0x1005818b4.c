// rea decompile_all
// name: FUN_1005818b4
// address: 0x1005818b4
// body: available
// range: 0x1005818b4-0x100581973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005818b4(ulong param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong *unaff_x20;
  long lVar3;
  undefined1 auStack_70 [32];
  ulong local_50 [3];
  undefined *local_38;
  
  lVar3 = *param_2;
  local_50[0] = param_1 & 1;
  local_38 = PTR___type_metadata_for_Swift_Int_100701880;
  FUN_10003c3f8(local_50,auStack_70);
  uVar1 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar2 = *unaff_x20;
  FUN_100547040(lVar3);
  if ((uVar1 & 1) == 0) {
    FUN_1005234d0();
  }
  else {
    lVar3 = *(long *)(uVar2 + 0x38) + lVar3 * 0x20;
    FUN_100009f08(lVar3);
    FUN_10003c3f8(auStack_70,lVar3);
  }
  *unaff_x20 = uVar2;
  return;
}

