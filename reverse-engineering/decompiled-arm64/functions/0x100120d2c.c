// rea decompile_all
// name: FUN_100120d2c
// address: 0x100120d2c
// body: available
// range: 0x100120d2c-0x100120ddb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100120d2c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  UUID UVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  UVar3 = Foundation::UUID::typeMetadataAccessor();
  (**(code **)(*(long *)(UVar3.unknown + -8) + 0x28))(param_1,param_2,UVar3.unknown);
  lVar4 = 0;
  FUN_1000d572c();
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x14));
  puVar2 = (undefined8 *)(param_2 + *(int *)(lVar4 + 0x14));
  uVar6 = puVar2[1];
  uVar5 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  _swift_bridgeObjectRelease(uVar5);
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x18));
  puVar2 = (undefined8 *)(param_2 + *(int *)(lVar4 + 0x18));
  uVar6 = puVar2[1];
  uVar5 = puVar1[1];
  *puVar1 = *puVar2;
  puVar1[1] = uVar6;
  _swift_bridgeObjectRelease(uVar5);
  lVar7 = (long)*(int *)(lVar4 + 0x1c);
  uVar6 = *(undefined8 *)(param_1 + lVar7);
  *(undefined8 *)(param_1 + lVar7) = *(undefined8 *)(param_2 + lVar7);
  _swift_release(uVar6);
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar4 + 0x20));
  uVar6 = *puVar1;
  puVar2 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x20));
  puVar2[1] = puVar1[1];
  *puVar2 = uVar6;
  return param_1;
}

