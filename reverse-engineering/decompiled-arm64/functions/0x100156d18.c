// rea decompile_all
// name: FUN_100156d18
// address: 0x100156d18
// body: available
// range: 0x100156d18-0x100156edf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100156d18(void *param_1,void *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  URL UVar6;
  void *pvVar7;
  void *pvVar8;
  undefined *puVar9;
  undefined8 uVar10;
  OpenURLAction OVar11;
  long lVar12;
  long lVar13;
  code *pcVar14;
  undefined8 uVar15;
  
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar13 = *(long *)(UVar6.unknown + -8);
  pcVar14 = *(code **)(lVar13 + 0x30);
  pvVar7 = param_1;
  (*pcVar14)(param_1,1,UVar6.unknown);
  pvVar8 = param_2;
  (*pcVar14)(param_2,1,UVar6.unknown);
  if ((int)pvVar7 == 0) {
    if ((int)pvVar8 == 0) {
      (**(code **)(lVar13 + 0x28))(param_1,param_2,UVar6.unknown);
      goto LAB_100156de0;
    }
    (**(code **)(lVar13 + 8))(param_1,UVar6.unknown);
  }
  else if ((int)pvVar8 == 0) {
    (**(code **)(lVar13 + 0x20))(param_1,param_2,UVar6.unknown);
    (**(code **)(lVar13 + 0x38))(param_1,0,1,UVar6.unknown);
    goto LAB_100156de0;
  }
  puVar9 = &DAT_100765be0;
  FUN_1000025c4();
  _memcpy(param_1,param_2,*(size_t *)(*(long *)(puVar9 + -8) + 0x40));
LAB_100156de0:
  iVar4 = *(int *)(param_3 + 0x28);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar4);
  uVar10 = puVar1[1];
  puVar5 = (undefined8 *)((long)param_2 + (long)iVar4);
  uVar15 = *puVar5;
  puVar1[1] = puVar5[1];
  *puVar1 = uVar15;
  _swift_release(uVar10);
  if (param_1 != param_2) {
    lVar12 = (long)*(int *)(param_3 + 0x2c);
    puVar9 = &DAT_10075ecc0;
    FUN_100009a38((long)param_1 + lVar12,&DAT_10075ecc0);
    FUN_1000025c4();
    lVar13 = (long)param_2 + lVar12;
    _swift_getEnumCaseMultiPayload(lVar13,puVar9);
    if ((int)lVar13 == 1) {
      OVar11 = SwiftUI::OpenURLAction::typeMetadataAccessor();
      (**(code **)(*(long *)(OVar11.unknown + -8) + 0x20))
                ((long)param_1 + lVar12,(long)param_2 + lVar12,OVar11.unknown);
      _swift_storeEnumTagMultiPayload((long)param_1 + lVar12,puVar9,1);
    }
    else {
      _memcpy((void *)((long)param_1 + lVar12),(void *)((long)param_2 + lVar12),
              *(size_t *)(*(long *)(puVar9 + -8) + 0x40));
    }
  }
  puVar2 = (undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar3 = (undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  *puVar2 = *puVar3;
  uVar10 = *(undefined8 *)(puVar2 + 8);
  *(undefined8 *)(puVar2 + 8) = *(undefined8 *)(puVar3 + 8);
  _swift_release(uVar10);
  return param_1;
}

