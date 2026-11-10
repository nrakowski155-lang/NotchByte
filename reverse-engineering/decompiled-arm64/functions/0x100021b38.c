// rea decompile_all
// name: FUN_100021b38
// address: 0x100021b38
// body: available
// range: 0x100021b38-0x100021c43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100021b38(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  Material MVar5;
  long lVar6;
  undefined *puVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  *param_1 = uVar1;
  param_1[1] = uVar2;
  uVar3 = param_2[3];
  uVar8 = param_2[4];
  param_1[2] = param_2[2];
  param_1[3] = uVar3;
  param_1[4] = uVar8;
  lVar9 = (long)*(int *)(param_3 + 0x20);
  MVar5 = SwiftUI::Material::typeMetadataAccessor();
  lVar10 = *(long *)(MVar5.unknown + -8);
  pcVar11 = *(code **)(lVar10 + 0x30);
  _swift_retain(uVar1);
  _swift_retain(uVar2);
  _swift_retain(uVar8);
  lVar6 = (long)param_2 + lVar9;
  (*pcVar11)(lVar6,1,MVar5.unknown);
  if ((int)lVar6 == 0) {
    (**(code **)(lVar10 + 0x10))((long)param_1 + lVar9,(long)param_2 + lVar9,MVar5.unknown);
    (**(code **)(lVar10 + 0x38))((long)param_1 + lVar9,0,1,MVar5.unknown);
  }
  else {
    puVar7 = &DAT_10075f388;
    FUN_1000025c4();
    _memcpy((void *)((long)param_1 + lVar9),(void *)((long)param_2 + lVar9),
            *(size_t *)(*(long *)(puVar7 + -8) + 0x40));
  }
  iVar4 = *(int *)(param_3 + 0x28);
  *(undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24)) =
       *(undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  *(undefined8 *)((long)param_1 + (long)iVar4) = *(undefined8 *)((long)param_2 + (long)iVar4);
  _swift_retain();
  return param_1;
}

