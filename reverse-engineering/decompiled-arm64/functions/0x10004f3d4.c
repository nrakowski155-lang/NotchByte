// rea decompile_all
// name: FUN_10004f3d4
// address: 0x10004f3d4
// body: available
// range: 0x10004f3d4-0x10004f4df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004f3d4(undefined8 *param_1,long *param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar3 = *param_2;
  puVar1 = &DAT_100614308;
  _swift_getKeyPath(&DAT_100614308);
  puVar2 = &DAT_100760c48;
  local_d0 = lVar3;
  FUN_100002a04(&DAT_100760c48,FUN_100050814,&TargetProtocolConformanceDescriptor_100614298);
  Observation::ObservationRegistrar::_access(&local_d0,puVar1,puVar2);
  _swift_release(puVar1);
  uStack_c8 = *(undefined8 *)(lVar3 + 0x20);
  local_d0 = *(long *)(lVar3 + 0x18);
  uStack_b8 = *(undefined8 *)(lVar3 + 0x30);
  uStack_c0 = *(undefined8 *)(lVar3 + 0x28);
  uStack_a8 = *(undefined8 *)(lVar3 + 0x40);
  local_b0 = *(undefined8 *)(lVar3 + 0x38);
  uStack_98 = *(undefined8 *)(lVar3 + 0x50);
  uStack_a0 = *(undefined8 *)(lVar3 + 0x48);
  uStack_88 = *(undefined8 *)(lVar3 + 0x60);
  local_90 = *(undefined8 *)(lVar3 + 0x58);
  uStack_78 = *(undefined8 *)(lVar3 + 0x70);
  uStack_80 = *(undefined8 *)(lVar3 + 0x68);
  uStack_68 = *(undefined8 *)(lVar3 + 0x80);
  local_70 = *(undefined8 *)(lVar3 + 0x78);
  uStack_58 = *(undefined8 *)(lVar3 + 0x90);
  local_60 = *(undefined8 *)(lVar3 + 0x88);
  local_40 = *(undefined8 *)(lVar3 + 0xa8);
  uStack_48 = *(undefined8 *)(lVar3 + 0xa0);
  uStack_50 = *(undefined8 *)(lVar3 + 0x98);
  uVar4 = *(undefined8 *)(lVar3 + 0x78);
  uVar6 = *(undefined8 *)(lVar3 + 0x90);
  uVar5 = *(undefined8 *)(lVar3 + 0x88);
  param_1[0xd] = *(undefined8 *)(lVar3 + 0x80);
  param_1[0xc] = uVar4;
  param_1[0xf] = uVar6;
  param_1[0xe] = uVar5;
  uVar4 = *(undefined8 *)(lVar3 + 0x98);
  param_1[0x11] = *(undefined8 *)(lVar3 + 0xa0);
  param_1[0x10] = uVar4;
  param_1[0x12] = *(undefined8 *)(lVar3 + 0xa8);
  uVar4 = *(undefined8 *)(lVar3 + 0x38);
  uVar6 = *(undefined8 *)(lVar3 + 0x50);
  uVar5 = *(undefined8 *)(lVar3 + 0x48);
  param_1[5] = *(undefined8 *)(lVar3 + 0x40);
  param_1[4] = uVar4;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  uVar4 = *(undefined8 *)(lVar3 + 0x58);
  uVar6 = *(undefined8 *)(lVar3 + 0x70);
  uVar5 = *(undefined8 *)(lVar3 + 0x68);
  param_1[9] = *(undefined8 *)(lVar3 + 0x60);
  param_1[8] = uVar4;
  param_1[0xb] = uVar6;
  param_1[10] = uVar5;
  uVar4 = *(undefined8 *)(lVar3 + 0x18);
  uVar6 = *(undefined8 *)(lVar3 + 0x30);
  uVar5 = *(undefined8 *)(lVar3 + 0x28);
  param_1[1] = *(undefined8 *)(lVar3 + 0x20);
  *param_1 = uVar4;
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  FUN_100055600(&local_d0);
  return;
}

