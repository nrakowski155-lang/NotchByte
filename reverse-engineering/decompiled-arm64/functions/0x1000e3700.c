// rea decompile_all
// name: FUN_1000e3700
// address: 0x1000e3700
// body: available
// range: 0x1000e3700-0x1000e37b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1000e3700(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  Date DVar4;
  UUID UVar5;
  undefined8 uVar6;
  code *pcVar7;
  
  uVar6 = *param_2;
  *param_1 = uVar6;
  iVar3 = *(int *)(param_3 + 0x14);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  pcVar7 = *(code **)(*(long *)(DVar4.unknown + -8) + 0x10);
  _swift_bridgeObjectRetain(uVar6);
  (*pcVar7)((long)param_1 + (long)iVar3,(long)param_2 + (long)iVar3,DVar4.unknown);
  iVar3 = *(int *)(param_3 + 0x1c);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(param_3 + 0x18));
  puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(param_3 + 0x18));
  uVar6 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  pcVar7 = *(code **)(*(long *)(UVar5.unknown + -8) + 0x10);
  _swift_retain(uVar6);
  (*pcVar7)((long)param_1 + (long)iVar3,(long)param_2 + (long)iVar3,UVar5.unknown);
  return param_1;
}

