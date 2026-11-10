// rea decompile_all
// name: FUN_1001569fc
// address: 0x1001569fc
// body: available
// range: 0x1001569fc-0x100156bd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_1001569fc(void *param_1,void *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  URL UVar6;
  void *pvVar7;
  void *pvVar8;
  undefined *puVar9;
  OpenURLAction OVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  code *pcVar15;
  
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar14 = *(long *)(UVar6.unknown + -8);
  pcVar15 = *(code **)(lVar14 + 0x30);
  pvVar7 = param_1;
  (*pcVar15)(param_1,1,UVar6.unknown);
  pvVar8 = param_2;
  (*pcVar15)(param_2,1,UVar6.unknown);
  if ((int)pvVar7 == 0) {
    if ((int)pvVar8 == 0) {
      (**(code **)(lVar14 + 0x18))(param_1,param_2,UVar6.unknown);
      goto LAB_100156ac4;
    }
    (**(code **)(lVar14 + 8))(param_1,UVar6.unknown);
  }
  else if ((int)pvVar8 == 0) {
    (**(code **)(lVar14 + 0x10))(param_1,param_2,UVar6.unknown);
    (**(code **)(lVar14 + 0x38))(param_1,0,1,UVar6.unknown);
    goto LAB_100156ac4;
  }
  puVar9 = &DAT_100765be0;
  FUN_1000025c4();
  _memcpy(param_1,param_2,*(size_t *)(*(long *)(puVar9 + -8) + 0x40));
LAB_100156ac4:
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x28));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x28));
  uVar11 = puVar2[1];
  uVar12 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar11;
  _swift_retain();
  _swift_release(uVar12);
  if (param_1 != param_2) {
    lVar13 = (long)*(int *)(param_3 + 0x2c);
    puVar9 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar13,&DAT_10075ecc0);
    FUN_1000025c4(&DAT_10075ecc0);
    lVar14 = (long)param_2 + lVar13;
    _swift_getEnumCaseMultiPayload(lVar14,puVar9);
    bVar5 = (int)lVar14 != 1;
    if (bVar5) {
      *(undefined8 *)((long)param_1 + lVar13) = *(undefined8 *)((long)param_2 + lVar13);
      _swift_retain();
    }
    else {
      OVar10 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar10.unknown + -8) + 0x10))
                ((long)param_1 + lVar13,(long)param_2 + lVar13,OVar10.unknown);
    }
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar13,puVar9,!bVar5);
  }
  puVar3 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar4 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  *puVar3 = *puVar4;
  uVar11 = *(undefined8 *)(puVar3 + 8);
  *(undefined8 *)(puVar3 + 8) = *(undefined8 *)(puVar4 + 8);
  _swift_retain();
  _swift_release(uVar11);
  return param_1;
}

