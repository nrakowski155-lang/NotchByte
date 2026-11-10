// rea decompile_all
// name: FUN_100120b1c
// address: 0x100120b1c
// body: available
// range: 0x100120b1c-0x100120bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100120b1c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  UUID UVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  UVar5 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar5.unknown + -8) + 0x10))(param_1,param_2,UVar5.unknown);
  lVar6 = 0;
  FUN_1000d572c();
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar6 + 0x14));
  puVar2 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x14));
  uVar3 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar3;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar6 + 0x18));
  puVar2 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x18));
  uVar4 = puVar2[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar4;
  uVar7 = *(undefined8 *)(param_2 + *(int *)(lVar6 + 0x1c));
  *(undefined8 *)(param_1 + *(int *)(lVar6 + 0x1c)) = uVar7;
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x20));
  uVar8 = *puVar1;
  puVar2 = (undefined8 *)(param_1 + *(int *)(lVar6 + 0x20));
  puVar2[1] = puVar1[1];
  *puVar2 = uVar8;
  _swift_bridgeObjectRetain(uVar3);
  _swift_bridgeObjectRetain(uVar4);
  _swift_retain(uVar7);
  return param_1;
}

