// rea decompile_all
// name: FUN_100119350
// address: 0x100119350
// body: available
// range: 0x100119350-0x10011947f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10011947c to 0x10059ceb0 ___stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100119350(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 local_88;
  undefined4 local_84;
  char local_80 [16];
  undefined1 auStack_70 [16];
  
  lVar3 = *(long *)PTR____stack_chk_guard_1006fe318;
  builtin_strncpy(local_80,"tuOdbolg",9);
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_84 = 4;
  _AudioObjectGetPropertyData(1,local_80,0,0,&local_84,&stack0xffffffffffffff70);
  builtin_strncpy(local_80,"cvmvptuo",9);
  local_80[9] = '\0';
  local_80[10] = '\0';
  local_80[0xb] = '\0';
  local_88 = 4;
  local_84 = 0;
  _AudioObjectGetPropertyData(1,local_80,0,0,&local_88,&local_84);
  puVar1 = &DAT_10061e948;
  _swift_getKeyPath(&DAT_10061e948);
  puVar2 = puVar1;
  FUN_100119498();
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff70,puVar1,FUN_100119488,auStack_70,
             PTR___type_metadata_for____1007028d0 + 8,puVar2);
  _swift_release(puVar1);
  if (*(long *)PTR____stack_chk_guard_1006fe318 == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

