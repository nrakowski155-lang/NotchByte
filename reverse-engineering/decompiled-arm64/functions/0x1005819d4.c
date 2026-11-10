// rea decompile_all
// name: FUN_1005819d4
// address: 0x1005819d4
// body: available
// range: 0x1005819d4-0x100581a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100581a9c to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005819d4(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  long lVar4;
  ulong *puVar5;
  
  puVar3 = (ulong *)*param_1;
  lVar4 = *param_3;
  puVar5 = (ulong *)puVar3[8];
  puVar3[3] = (ulong)PTR___type_metadata_for_Swift_Int_100701880;
  *puVar3 = (ulong)(byte)puVar3[9];
  FUN_10003c3f8(puVar3,puVar3 + 4);
  uVar1 = *puVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar2 = *puVar5;
  FUN_100547040(lVar4);
  if ((uVar1 & 1) == 0) {
    FUN_1005234d0();
  }
  else {
    lVar4 = *(long *)(uVar2 + 0x38) + lVar4 * 0x20;
    FUN_100009f08(lVar4);
    FUN_10003c3f8(puVar3 + 4,lVar4);
  }
  *(ulong *)puVar3[8] = uVar2;
  _free(puVar3);
  return;
}

