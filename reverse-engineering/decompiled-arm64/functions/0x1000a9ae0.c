// rea decompile_all
// name: FUN_1000a9ae0
// address: 0x1000a9ae0
// body: available
// range: 0x1000a9ae0-0x1000a9bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000a9bf0 to 0x10000a20c FUN_10000a20c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000a9ae0(long param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  Date DVar3;
  undefined *puVar4;
  long lVar5;
  OpenURLAction OVar6;
  long lVar7;
  code *pcVar8;
  
  iVar2 = *(int *)(param_2 + 0x14);
  DVar3 = Foundation::Date::typeMetadataAccessor();
  pcVar8 = *(code **)(*(long *)(DVar3.unknown + -8) + 8);
  (*pcVar8)(param_1 + iVar2,DVar3.unknown);
  (*pcVar8)(param_1 + *(int *)(param_2 + 0x18),DVar3.unknown);
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x1c) + 8));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x20));
  FUN_100011208(*puVar1,puVar1[1],puVar1[2],*(undefined1 *)(puVar1 + 3),
                *(undefined1 *)((long)puVar1 + 0x19));
  lVar7 = (long)*(int *)(param_2 + 0x24);
  puVar4 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar5 = param_1 + lVar7;
  _swift_getEnumCaseMultiPayload(lVar5,puVar4);
  if ((int)lVar5 == 1) {
    OVar6 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar6.unknown + -8) + 8))(param_1 + lVar7,OVar6.unknown);
  }
  else {
    _swift_release(*(undefined8 *)(param_1 + lVar7));
  }
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x28));
  FUN_1000087c0(*puVar1,puVar1[1],*(undefined1 *)(puVar1 + 2));
  _swift_release(*(undefined8 *)(param_1 + *(int *)(param_2 + 0x2c)));
  puVar1 = (undefined8 *)(param_1 + *(int *)(param_2 + 0x30));
  FUN_10000a20c(*puVar1,*(undefined1 *)(puVar1 + 1));
  return;
}

