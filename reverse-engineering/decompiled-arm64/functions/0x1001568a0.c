// rea decompile_all
// name: FUN_1001568a0
// address: 0x1001568a0
// body: available
// range: 0x1001568a0-0x1001569fb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001568a0(void *param_1,void *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  int iVar6;
  bool bVar7;
  URL UVar8;
  void *pvVar9;
  undefined *puVar10;
  OpenURLAction OVar11;
  long lVar12;
  long lVar13;
  
  UVar8 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar8.unknown + -8);
  pvVar9 = param_2;
  (**(code **)(lVar12 + 0x30))(param_2,1,UVar8.unknown);
  if ((int)pvVar9 == 0) {
    (**(code **)(lVar12 + 0x10))(param_1,param_2,UVar8.unknown);
    (**(code **)(lVar12 + 0x38))(param_1,0,1,UVar8.unknown);
  }
  else {
    puVar10 = &DAT_100765be0;
    FUN_1000025c4();
    _memcpy(param_1,param_2,*(size_t *)(*(long *)(puVar10 + -8) + 0x40));
  }
  iVar6 = *(int *)(param_3 + 0x28);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar6);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar6);
  uVar5 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar5;
  lVar13 = (long)*(int *)(param_3 + 0x2c);
  _swift_retain();
  puVar10 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  lVar12 = (long)param_2 + lVar13;
  _swift_getEnumCaseMultiPayload(lVar12,puVar10);
  bVar7 = (int)lVar12 != 1;
  if (bVar7) {
    *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
    _swift_retain();
  }
  else {
    OVar11 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar11.unknown + -8) + 0x10))
              ((long)param_1 + lVar13,(long)param_2 + lVar13,OVar11.unknown);
  }
  _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar10,!bVar7);
  puVar3 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar4 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  *puVar3 = *puVar4;
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(puVar4 + 8);
  _swift_retain();
  return param_1;
}

