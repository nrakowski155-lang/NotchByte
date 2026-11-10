// rea decompile_all
// name: FUN_10007e5ac
// address: 0x10007e5ac
// body: available
// range: 0x10007e5ac-0x10007e683 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10007e680 to 0x10059d8e8 _swift_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10007e5ac(undefined8 *param_1,long param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  UTType UVar6;
  
  _swift_release(*param_1);
  _swift_release(param_1[1]);
  _swift_release(param_1[3]);
  lVar1 = (long)param_1 + (long)*(int *)(param_2 + 0x18);
  puVar4 = &DAT_10075de38;
  FUN_1000025c4();
  lVar5 = lVar1;
  (**(code **)(*(long *)(puVar4 + -8) + 0x30))(lVar1,3,puVar4);
  if ((int)lVar5 == 0) {
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 8));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x18));
    _swift_bridgeObjectRelease(*(undefined8 *)(lVar1 + 0x28));
    iVar3 = *(int *)(puVar4 + 0x50);
    UVar6 = UniformTypeIdentifiers::UTType::typeMetadataAccessor();
    (**(code **)(*(long *)(UVar6.unknown + -8) + 8))(lVar1 + iVar3,UVar6.unknown);
  }
  plVar2 = (long *)((long)param_1 + (long)*(int *)(param_2 + 0x20));
  if (*plVar2 != 0) {
    _swift_release(plVar2[1]);
  }
  _swift_release(*(undefined8 *)((long)param_1 + (long)*(int *)(param_2 + 0x24) + 8));
  return;
}

