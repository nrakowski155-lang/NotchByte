// rea decompile_all
// name: FUN_10008710c
// address: 0x10008710c
// body: available
// range: 0x10008710c-0x100087217 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10008710c(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  Date DVar9;
  undefined8 uVar10;
  code *pcVar11;
  
  *param_1 = *param_2;
  uVar10 = param_1[1];
  param_1[1] = param_2[1];
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRelease(uVar10);
  iVar8 = *(int *)(param_3 + 0x14);
  DVar9 = Foundation::Date::typeMetadataAccessor();
  pcVar11 = *(code **)(*(long *)(DVar9.unknown + -8) + 0x18);
  (*pcVar11)((long)param_1 + (long)iVar8,(long)param_2 + (long)iVar8,DVar9.unknown);
  (*pcVar11)((long)param_1 + (long)*(int *)(param_3 + 0x18),
             (long)param_2 + (long)*(int *)(param_3 + 0x18),DVar9.unknown);
  *(undefined1 *)((long)param_1 + (long)*(int *)(param_3 + 0x1c)) =
       *(undefined1 *)((long)param_2 + (long)*(int *)(param_3 + 0x1c));
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x20));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x20));
  uVar10 = *puVar2;
  uVar4 = puVar2[1];
  uVar6 = *(undefined1 *)(puVar2 + 2);
  FUN_1000086e8(uVar10,uVar4,uVar6);
  uVar3 = *puVar1;
  uVar5 = puVar1[1];
  uVar7 = *(undefined1 *)(puVar1 + 2);
  *puVar1 = uVar10;
  puVar1[1] = uVar4;
  *(undefined1 *)(puVar1 + 2) = uVar6;
  FUN_1000087c0(uVar3,uVar5,uVar7);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x24));
  param_2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x24));
  uVar6 = *(undefined1 *)(param_2 + 1);
  uVar10 = *puVar1;
  *puVar1 = *param_2;
  *(undefined1 *)(puVar1 + 1) = uVar6;
  _swift_retain();
  _swift_release(uVar10);
  return param_1;
}

