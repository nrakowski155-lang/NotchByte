// rea decompile_all
// name: FUN_1004e43d0
// address: 0x1004e43d0
// body: available
// range: 0x1004e43d0-0x1004e4503 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1004e43d0(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  TimeZone TVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar8 = *param_2;
  uVar10 = param_2[3];
  uVar9 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar8;
  param_1[3] = uVar10;
  param_1[2] = uVar9;
  uVar8 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar8;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 8);
  uVar8 = param_2[9];
  param_1[10] = param_2[10];
  param_1[9] = uVar8;
  *(undefined1 *)(param_1 + 0xb) = *(undefined1 *)(param_2 + 0xb);
  lVar5 = (long)*(int *)(param_3 + 0x3c);
  TVar1 = Foundation::TimeZone::typeMetadataAccessor();
  lVar6 = *(long *)(TVar1.unknown + -8);
  pcVar7 = *(code **)(lVar6 + 0x30);
  lVar2 = (long)param_1 + lVar5;
  (*pcVar7)(lVar2,1,TVar1.unknown);
  lVar3 = (long)param_2 + lVar5;
  (*pcVar7)(lVar3,1,TVar1.unknown);
  if ((int)lVar2 == 0) {
    if ((int)lVar3 == 0) {
      (**(code **)(lVar6 + 0x28))((long)param_1 + lVar5,(long)param_2 + lVar5,TVar1.unknown);
      return param_1;
    }
    (**(code **)(lVar6 + 8))((long)param_1 + lVar5,TVar1.unknown);
  }
  else if ((int)lVar3 == 0) {
    (**(code **)(lVar6 + 0x20))((long)param_1 + lVar5,(long)param_2 + lVar5,TVar1.unknown);
    (**(code **)(lVar6 + 0x38))((long)param_1 + lVar5,0,1,TVar1.unknown);
    return param_1;
  }
  puVar4 = &DAT_10077a878;
  FUN_1001be828();
  _memcpy((void *)((long)param_1 + lVar5),(void *)((long)param_2 + lVar5),
          *(size_t *)(*(long *)(puVar4 + -8) + 0x40));
  return param_1;
}

