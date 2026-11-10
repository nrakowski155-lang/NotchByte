// rea decompile_all
// name: FUN_10057ae7c
// address: 0x10057ae7c
// body: available
// range: 0x10057ae7c-0x10057af73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10057af70 to 0x10059d378 _objc_release (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10057ae7c(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined *puVar4;
  long lVar5;
  UTType UVar6;
  
  _swift_release(*(undefined8 *)(param_1 + 8));
  _swift_release(*(undefined8 *)(param_1 + 0x10));
  _swift_release(*(undefined8 *)(param_1 + 0x18));
  lVar1 = param_1 + *(int *)(param_2 + 0x18);
  puVar4 = &DAT_100780be8;
  FUN_1001be828();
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
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x1c) + 8));
  puVar2 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x20));
  FUN_10000a20c(*puVar2,*(undefined1 *)(puVar2 + 1));
  puVar2 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x24));
  FUN_10055608c(*puVar2,puVar2[1],puVar2[2],*(undefined1 *)(puVar2 + 3));
  return 0;
}

