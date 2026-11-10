// rea decompile_all
// name: FUN_10007ca38
// address: 0x10007ca38
// body: available
// range: 0x10007ca38-0x10007cb83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_10007ca38(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  UUID UVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  code *pcVar13;
  
  uVar5 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar5;
  uVar3 = param_2[2];
  uVar6 = param_2[3];
  uVar4 = param_2[4];
  uVar11 = param_2[5];
  uVar12 = param_2[6];
  uVar7 = *(undefined1 *)((long)param_2 + 0x39);
  uVar8 = *(undefined1 *)(param_2 + 7);
  _swift_retain();
  _swift_retain(uVar5);
  FUN_1000152c8(uVar3,uVar6,uVar4,uVar11,uVar12,uVar8,uVar7);
  param_1[2] = uVar3;
  param_1[3] = uVar6;
  param_1[4] = uVar4;
  param_1[5] = uVar11;
  param_1[6] = uVar12;
  *(undefined1 *)(param_1 + 7) = uVar8;
  *(undefined1 *)((long)param_1 + 0x39) = uVar7;
  uVar11 = param_2[8];
  uVar7 = *(undefined1 *)(param_2 + 9);
  param_1[8] = uVar11;
  *(undefined1 *)(param_1 + 9) = uVar7;
  uVar5 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = uVar5;
  uVar3 = param_2[0xc];
  uVar4 = param_2[0xd];
  param_1[0xc] = uVar3;
  param_1[0xd] = uVar4;
  uVar4 = param_2[0xe];
  uVar6 = param_2[0xf];
  lVar1 = (long)param_1 + (long)*(int *)(param_3 + 0x28);
  lVar2 = (long)param_2 + (long)*(int *)(param_3 + 0x28);
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar6;
  UVar9 = Foundation::UUID::typeMetadataAccessor();
  pcVar13 = *(code **)(*(long *)(UVar9.unknown + -8) + 0x10);
  _swift_retain(uVar11);
  _swift_bridgeObjectRetain(uVar5);
  _swift_retain(uVar3);
  _swift_bridgeObjectRetain(uVar4);
  _swift_retain(uVar6);
  (*pcVar13)(lVar1,lVar2,UVar9.unknown);
  puVar10 = &DAT_100761bb8;
  FUN_1000025c4();
  *(undefined8 *)(lVar1 + *(int *)(puVar10 + 0x1c)) =
       *(undefined8 *)(lVar2 + *(int *)(puVar10 + 0x1c));
  _swift_retain();
  return param_1;
}

