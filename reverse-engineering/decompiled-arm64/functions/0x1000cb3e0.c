// rea decompile_all
// name: FUN_1000cb3e0
// address: 0x1000cb3e0
// body: available
// range: 0x1000cb3e0-0x1000cb5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000cb3e0(undefined8 *param_1,undefined8 param_2,double param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 uVar7;
  double dVar8;
  undefined *local_170;
  undefined8 uStack_168;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  uint6 uStack_120;
  undefined1 local_11a;
  undefined1 uStack_119;
  double local_118;
  undefined *local_110;
  undefined8 local_108;
  undefined1 local_100;
  undefined *local_f8;
  undefined1 local_ba;
  double local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined8 uStack_79;
  undefined1 local_6a;
  undefined1 local_68;
  
  FUN_1000c7100();
  puVar4 = &DAT_100619858;
  dVar8 = param_3;
  _swift_getKeyPath();
  puVar5 = &DAT_100619768;
  _swift_getKeyPath();
  local_6a = 0;
  local_68 = 0;
  uVar1 = *(undefined8 *)(param_4 + 0x20);
  uVar2 = *(undefined8 *)(param_4 + 0x28);
  uVar7 = *(undefined1 *)(param_4 + 0x30);
  FUN_100065498(uVar1,uVar2,uVar7);
  FUN_100187dd0(uVar1,uVar2,uVar7);
  FUN_1000654b4(uVar1,uVar2,uVar7);
  if (dVar8 == 0.0) {
    puVar6 = (undefined *)0x0;
    uVar7 = 0xff;
    local_108 = 0;
  }
  else {
    uStack_a8 = *(undefined8 *)(param_4 + 0x70);
    local_b0 = *(undefined8 *)(param_4 + 0x68);
    uStack_98 = *(undefined8 *)(param_4 + 0x80);
    uStack_a0 = *(undefined8 *)(param_4 + 0x78);
    local_90 = *(undefined8 *)(param_4 + 0x88);
    uStack_88 = (undefined7)*(undefined8 *)(param_4 + 0x90);
    uStack_79 = *(undefined8 *)(param_4 + 0x9f);
    uStack_81 = (undefined1)*(undefined8 *)(param_4 + 0x97);
    uStack_80 = (undefined7)((ulong)*(undefined8 *)(param_4 + 0x97) >> 8);
    FUN_10002fe1c(&local_b0,FUN_10002e95c);
    FUN_1001879c8(&local_110);
    FUN_10002fe1c(&local_b0,FUN_10002e9c0);
    puVar6 = &DAT_100619858;
    _swift_getKeyPath();
    uVar7 = 0;
  }
  uVar3 = local_68;
  uStack_168 = 0;
  local_160 = local_68;
  local_11a = 0;
  param_1[5] = uStack_148;
  param_1[4] = local_150;
  param_1[7] = uStack_138;
  param_1[6] = uStack_140;
  param_1[9] = uStack_128;
  param_1[8] = local_130;
  param_1[0xb] = param_3;
  param_1[10] = CONCAT17(uStack_119,(uint7)uStack_120);
  param_1[1] = 0;
  *param_1 = puVar4;
  param_1[3] = puVar5;
  param_1[2] = CONCAT71(uStack_15f,local_68);
  param_1[0xc] = local_108;
  param_1[0xd] = puVar6;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = uVar7;
  local_170 = puVar4;
  local_158 = puVar5;
  local_118 = param_3;
  FUN_1000ced80(&local_170,FUN_100065498,FUN_10002e95c);
  FUN_1000ce2d4(local_108,puVar6,0,uVar7);
  FUN_1000ce97c(local_108,puVar6,0,uVar7);
  local_108 = 0;
  local_100 = uVar3;
  local_ba = 0;
  local_110 = puVar4;
  local_f8 = puVar5;
  local_b8 = param_3;
  FUN_1000ced80(&local_110,FUN_1000654b4,FUN_10002e9c0);
  return;
}

