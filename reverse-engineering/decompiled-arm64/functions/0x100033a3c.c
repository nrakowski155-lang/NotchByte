// rea decompile_all
// name: FUN_100033a3c
// address: 0x100033a3c
// body: available
// range: 0x100033a3c-0x100033b27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100033b24 to 0x1000153a4 FUN_1000153a4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100033a3c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  long lVar3;
  UUID UVar4;
  long lVar5;
  
  _swift_release(*param_1);
  _swift_release(param_1[6]);
  _swift_release(param_1[8]);
  _swift_release(param_1[10]);
  _swift_release(param_1[0xb]);
  _swift_release(param_1[0xd]);
  FUN_1000087c0(param_1[0xf],param_1[0x10],*(undefined1 *)(param_1 + 0x11));
  FUN_1000087c0(param_1[0x12],param_1[0x13],*(undefined1 *)(param_1 + 0x14));
  lVar5 = (long)*(int *)(param_2 + 0x40);
  puVar2 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  lVar3 = (long)param_1 + lVar5;
  _swift_getEnumCaseMultiPayload(lVar3,puVar2);
  if ((int)lVar3 == 1) {
    UVar4 = Foundation::UUID::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar4.unknown + -8) + 8))((long)param_1 + lVar5,UVar4.unknown);
  }
  else {
    _swift_release(*(undefined8 *)((long)param_1 + lVar5));
  }
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_2 + 0x44));
  FUN_1000087c0(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_2 + 0x48));
  FUN_1000153a4(*param_1,param_1[1],param_1[2],param_1[3],param_1[4],*(undefined1 *)(param_1 + 5),
                *(undefined1 *)((long)param_1 + 0x29));
  return;
}

