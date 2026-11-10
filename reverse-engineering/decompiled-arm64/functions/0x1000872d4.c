// rea decompile_all
// name: FUN_1000872d4
// address: 0x1000872d4
// body: available
// range: 0x1000872d4-0x1000873ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000872d4(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  Date DVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  uVar8 = param_2[1];
  uVar6 = param_1[1];
  *param_1 = *param_2;
  param_1[1] = uVar8;
  _swift_bridgeObjectRelease(uVar6);
  iVar5 = *(int *)(param_3 + 0x14);
  DVar7 = Foundation::Date::typeMetadataAccessor();
  pcVar9 = *(code **)(*(long *)(DVar7.unknown + -8) + 0x28);
  (*pcVar9)((long)param_1 + (long)iVar5,(long)param_2 + (long)iVar5,DVar7.unknown);
  (*pcVar9)((long)param_1 + (long)*(int *)(param_3 + 0x18),
            (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar7.unknown);
  iVar5 = *(int *)(param_3 + 0x20);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  puVar1 = (undefined8 *)((long)param_1 + (long)iVar5);
  puVar2 = (undefined8 *)((long)param_2 + (long)iVar5);
  uVar3 = *(undefined1 *)(puVar2 + 2);
  uVar8 = *puVar1;
  uVar6 = puVar1[1];
  uVar4 = *(undefined1 *)(puVar1 + 2);
  uVar10 = *puVar2;
  puVar1[1] = puVar2[1];
  *puVar1 = uVar10;
  *(undefined1 *)(puVar1 + 2) = uVar3;
  FUN_1000087c0(uVar8,uVar6,uVar4);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar3 = *(undefined1 *)(param_2 + 1);
  uVar8 = *puVar1;
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = uVar3;
  _swift_release(uVar8);
  return param_1;
}

