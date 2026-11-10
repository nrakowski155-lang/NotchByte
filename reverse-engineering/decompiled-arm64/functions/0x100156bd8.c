// rea decompile_all
// name: FUN_100156bd8
// address: 0x100156bd8
// body: available
// range: 0x100156bd8-0x100156d17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_100156bd8(void *param_1,void *param_2,long param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  URL UVar4;
  void *pvVar5;
  undefined *puVar6;
  OpenURLAction OVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  UVar4 = Foundation::URL::typeMetadataAccessor();
  lVar8 = *(long *)(UVar4.unknown + -8);
  pvVar5 = param_2;
  (**(code **)(lVar8 + 0x30))(param_2,1,UVar4.unknown);
  if ((int)pvVar5 == 0) {
    (**(code **)(lVar8 + 0x20))(param_1,param_2,UVar4.unknown);
    (**(code **)(lVar8 + 0x38))(param_1,0,1,UVar4.unknown);
  }
  else {
    puVar6 = &DAT_100765be0;
    FUN_1000025c4();
    _memcpy(param_1,param_2,*(size_t *)(*(long *)(puVar6 + -8) + 0x40));
  }
  iVar1 = *(int *)(param_3 + 0x28);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar1);
  uVar10 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)iVar1);
  puVar3[1] = puVar2[1];
  *puVar3 = uVar10;
  lVar9 = (long)*(int *)(param_3 + 0x2c);
  puVar6 = &DAT_10075ecc0;
  FUN_1000025c4();
  lVar8 = (long)param_2 + lVar9;
  _swift_getEnumCaseMultiPayload(lVar8,puVar6);
  if ((int)lVar8 == 1) {
    OVar7 = SwiftUI::OpenURLAction::typeMetadataAccessor();
    (**(code **)(*(long *)(OVar7.unknown + -8) + 0x20))
              ((long)param_1 + lVar9,(long)param_2 + lVar9,OVar7.unknown);
    _swift_storeEnumTagMultiPayload((long)param_1 + lVar9,puVar6,1);
  }
  else {
    _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
            *(size_t *)(*(long *)(puVar6 + -8) + 0x40));
  }
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x30));
  uVar10 = *puVar2;
  puVar3 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x30));
  puVar3[1] = puVar2[1];
  *puVar3 = uVar10;
  return param_1;
}

