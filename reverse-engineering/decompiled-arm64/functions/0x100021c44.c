// rea decompile_all
// name: FUN_100021c44
// address: 0x100021c44
// body: available
// range: 0x100021c44-0x100021dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100021c44(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  Material MVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  
  uVar5 = *param_1;
  *param_1 = *param_2;
  _swift_retain();
  _swift_release(uVar5);
  uVar5 = param_1[1];
  param_1[1] = param_2[1];
  _swift_retain();
  _swift_release(uVar5);
  param_1[2] = param_2[2];
  uVar5 = param_2[4];
  uVar6 = param_1[4];
  param_1[3] = param_2[3];
  param_1[4] = uVar5;
  _swift_retain();
  _swift_release(uVar6);
  lVar7 = (long)*(int *)(param_3 + 0x20);
  MVar1 = SwiftUI::Material::typeMetadataAccessor();
  lVar8 = *(long *)(MVar1.unknown + -8);
  pcVar9 = *(code **)(lVar8 + 0x30);
  lVar4 = (long)param_1 + lVar7;
  (*pcVar9)(lVar4,1,MVar1.unknown);
  lVar2 = (long)param_2 + lVar7;
  (*pcVar9)(lVar2,1,MVar1.unknown);
  if ((int)lVar4 == 0) {
    if ((int)lVar2 == 0) {
      (**(code **)(lVar8 + 0x18))((long)param_1 + lVar7,(long)param_2 + lVar7,MVar1.unknown);
      goto LAB_100021d60;
    }
    (**(code **)(lVar8 + 8))((long)param_1 + lVar7,MVar1.unknown);
  }
  else if ((int)lVar2 == 0) {
    (**(code **)(lVar8 + 0x10))((long)param_1 + lVar7,(long)param_2 + lVar7,MVar1.unknown);
    (**(code **)(lVar8 + 0x38))((long)param_1 + lVar7,0,1,MVar1.unknown);
    goto LAB_100021d60;
  }
  puVar3 = &DAT_10075f388;
  FUN_1000025c4();
  _memcpy((void *)((long)param_1 + lVar7),(void *)((long)param_2 + lVar7),
          *(size_t *)(*(long *)(puVar3 + -8) + 0x40));
LAB_100021d60:
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  lVar4 = (long)*(int *)(param_3 + 0x28);
  uVar5 = *(undefined8 *)((long)param_1 + lVar4);
  *(undefined8 *)((long)param_1 + lVar4) = *(undefined8 *)((long)param_2 + lVar4);
  _swift_retain();
  _swift_release(uVar5);
  return param_1;
}

