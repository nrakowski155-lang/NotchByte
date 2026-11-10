// rea decompile_all
// name: FUN_1000a3e68
// address: 0x1000a3e68
// body: available
// range: 0x1000a3e68-0x1000a3f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000a3e68(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  bool bVar5;
  undefined *puVar6;
  long lVar7;
  OpenURLAction OVar8;
  long lVar9;
  
  uVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = *(undefined1 *)(param_2 + 4);
  _swift_bridgeObjectRetain();
  _swift_retain(uVar2);
  FUN_1000086e8(uVar1,uVar3,uVar4);
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  *(undefined1 *)(param_1 + 4) = uVar4;
  lVar9 = (long)*(int *)(param_3 + 0x18);
  puVar6 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar7 = (long)param_2 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar7,puVar6);
  bVar5 = (int)lVar7 != 1;
  if (bVar5) {
    *(undefined8 *)((long)param_1 + lVar9) = *(undefined8 *)((long)param_2 + lVar9);
    _swift_retain();
  }
  else {
    OVar8 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar8.unknown + -8) + 0x10))
              ((long)param_1 + lVar9,(long)param_2 + lVar9,OVar8.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,puVar6,!bVar5);
  return param_1;
}

