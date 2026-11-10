// rea decompile_all
// name: FUN_1000a3f48
// address: 0x1000a3f48
// body: available
// range: 0x1000a3f48-0x1000a405f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000a3f48(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  bool bVar6;
  undefined *puVar7;
  long lVar8;
  OpenURLAction OVar9;
  undefined8 uVar10;
  long lVar11;
  
  uVar10 = *param_1;
  *param_1 = *param_2;
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar10);
  uVar10 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar10);
  uVar10 = param_2[2];
  uVar2 = param_2[3];
  uVar4 = *(undefined1 *)(param_2 + 4);
  FUN_1000086e8(uVar10,uVar2,uVar4);
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  uVar5 = *(undefined1 *)(param_1 + 4);
  param_1[2] = uVar10;
  param_1[3] = uVar2;
  *(undefined1 *)(param_1 + 4) = uVar4;
  FUN_1000087c0(uVar1,uVar3,uVar5);
  if (param_1 != param_2) {
    lVar11 = (long)*(int *)(param_3 + 0x18);
    puVar7 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar11,&DAT_10075ecc0);
    FUN_1000025c4(&DAT_10075ecc0);
    lVar8 = (long)param_2 + lVar11;
    _swift_getEnumCaseMultiPayload(lVar8,puVar7);
    bVar6 = (int)lVar8 != 1;
    if (bVar6) {
      *(undefined8 *)((long)param_1 + lVar11) = *(undefined8 *)((long)param_2 + lVar11);
      _swift_retain();
    }
    else {
      OVar9 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar9.unknown + -8) + 0x10))
                ((long)param_1 + lVar11,(long)param_2 + lVar11,OVar9.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar11,puVar7,!bVar6);
  }
  return param_1;
}

