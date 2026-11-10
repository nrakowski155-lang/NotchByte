// rea decompile_all
// name: FUN_100021e9c
// address: 0x100021e9c
// body: available
// range: 0x100021e9c-0x100021fef inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100021e9c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  Material MVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  uVar1 = *param_1;
  *param_1 = *param_2;
  _swift_release(uVar1);
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  _swift_release(uVar1);
  param_1[2] = param_2[2];
  uVar1 = param_1[4];
  uVar9 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar9;
  _swift_release(uVar1);
  lVar6 = (long)*(int *)(param_3 + 0x20);
  MVar2 = SwiftUI::Material::typeMetadataAccessor();
  lVar7 = *(long *)(MVar2.unknown + -8);
  pcVar8 = *(code **)(lVar7 + 0x30);
  lVar3 = (long)param_1 + lVar6;
  (*pcVar8)(lVar3,1,MVar2.unknown);
  lVar4 = (long)param_2 + lVar6;
  (*pcVar8)(lVar4,1,MVar2.unknown);
  if ((int)lVar3 == 0) {
    if ((int)lVar4 == 0) {
      (**(code **)(lVar7 + 0x28))((long)param_1 + lVar6,(long)param_2 + lVar6,MVar2.unknown);
      goto LAB_100021fa0;
    }
    (**(code **)(lVar7 + 8))((long)param_1 + lVar6,MVar2.unknown);
  }
  else if ((int)lVar4 == 0) {
    (**(code **)(lVar7 + 0x20))((long)param_1 + lVar6,(long)param_2 + lVar6,MVar2.unknown);
    (**(code **)(lVar7 + 0x38))((long)param_1 + lVar6,0,1,MVar2.unknown);
    goto LAB_100021fa0;
  }
  puVar5 = &DAT_10075f388;
  FUN_1000025c4();
  _memcpy((void *)((long)param_1 + lVar6),(void *)((long)param_2 + lVar6),
          *(size_t *)(*(long *)(puVar5 + -8) + 0x40));
LAB_100021fa0:
  lVar3 = (long)*(int *)(param_3 + 0x28);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar1 = *(undefined8 *)((long)param_1 + lVar3);
  *(undefined8 *)((long)param_1 + lVar3) = *(undefined8 *)((long)param_2 + lVar3);
  _swift_release(uVar1);
  return param_1;
}

