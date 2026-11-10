// rea decompile_all
// name: FUN_1003523b8
// address: 0x1003523b8
// body: available
// range: 0x1003523b8-0x10035252b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003523b8(undefined8 *param_1)

{
  ulong uVar1;
  ulong *unaff_x20;
  long unaff_x21;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 auStack_130 [96];
  undefined8 local_d0;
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
  undefined8 *local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  
  uVar5 = *unaff_x20;
  uVar7 = unaff_x20[1];
  uVar6 = unaff_x20[2];
  uVar1 = unaff_x20[3];
  if (DAT_100772bf8 != -1) {
    _swift_once(&DAT_100772bf8,FUN_1003519a0,uVar6,uVar1);
  }
  FUN_10034dfa0(uVar5,uVar7,uVar6,uVar1,DAT_100783370,DAT_100783378,DAT_100783380,DAT_100783388);
  uVar2 = 0;
  uVar4 = 0;
  if ((uVar5 & 1) == 0) {
    uStack_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
  }
  else {
    uVar5 = unaff_x20[5];
    puVar3 = (undefined8 *)unaff_x20[4];
    uVar7 = unaff_x20[7];
    uVar6 = unaff_x20[6];
    local_70 = puVar3;
    uStack_68 = uVar5;
    local_60 = uVar6;
    uStack_58 = uVar7;
    FUN_100266d24(&local_70);
    FUN_100265dec(auStack_130,puVar3,uVar5,uVar6,uVar7);
    if (unaff_x21 != 0) {
      FUN_100266d4c(&local_70);
      return;
    }
    FUN_10043af40();
    FUN_100369250(&local_d0,auStack_130,*puVar3,*(undefined1 *)(puVar3 + 1));
    FUN_100266d4c(&local_70);
    uVar2 = local_d0;
    uVar4 = uStack_c8;
  }
  param_1[1] = uVar4;
  *param_1 = uVar2;
  param_1[3] = uStack_b8;
  param_1[2] = uStack_c0;
  param_1[5] = uStack_a8;
  param_1[4] = local_b0;
  param_1[7] = uStack_98;
  param_1[6] = uStack_a0;
  param_1[9] = uStack_88;
  param_1[8] = local_90;
  param_1[0xb] = uStack_78;
  param_1[10] = uStack_80;
  return;
}

