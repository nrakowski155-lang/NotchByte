// rea decompile_all
// name: FUN_100581760
// address: 0x100581760
// body: available
// range: 0x100581760-0x10058183b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Type propagation algorithm not settling */

bool FUN_100581760(long param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long local_48 [5];
  
  if (*(long *)(param_1 + 0x10) == 0) {
    local_48[2] = 0;
    local_48[1] = 0;
    local_48[4] = 0;
    local_48[3] = 0;
  }
  else {
    lVar1 = *param_2;
    _swift_bridgeObjectRetain(param_1);
    thunk_FUN_10000e988(lVar1);
    if (((ulong)param_2 & 1) == 0) {
      _swift_bridgeObjectRelease(param_1);
      local_48[2] = 0;
      local_48[1] = 0;
      local_48[4] = 0;
      local_48[3] = 0;
    }
    else {
      FUN_10000e624(*(long *)(param_1 + 0x38) + lVar1 * 0x20,local_48 + 1);
      _swift_bridgeObjectRelease(param_1);
      if (local_48[4] != 0) {
        plVar2 = local_48;
        _swift_dynamicCast(plVar2,local_48 + 1,PTR___type_metadata_for_Any_1007028c8 + 8,
                           PTR___type_metadata_for_Swift_Int_100701880,6);
        if (((ulong)plVar2 & 1) == 0) {
          return false;
        }
        return local_48[0] == 1;
      }
    }
  }
  FUN_100546eb4(local_48 + 1);
  return false;
}

