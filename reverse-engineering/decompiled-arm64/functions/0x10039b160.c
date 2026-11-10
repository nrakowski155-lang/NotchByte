// rea decompile_all
// name: FUN_10039b160
// address: 0x10039b160
// body: available
// range: 0x10039b160-0x10039b2ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039b160(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long unaff_x21;
  long lVar5;
  ulong *puVar6;
  ulong uVar7;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong local_60;
  
  if (DAT_100772c68 != -1) {
    _swift_once(&DAT_100772c68,FUN_100386bc4);
  }
  uVar4 = DAT_100783548;
  uVar3 = DAT_100783540;
  uVar2 = DAT_100783538;
  uVar1 = DAT_100783530;
  lVar5 = *(long *)(param_2 + 0x10);
  uStack_f8 = 0;
  local_100 = 1;
  if (lVar5 == 0) {
    local_b0 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
  }
  else {
    uStack_f8 = 0;
    local_100 = 1;
    puVar6 = (ulong *)(param_2 + 0x20);
    do {
      uStack_98 = puVar6[1];
      uVar7 = *puVar6;
      uStack_88 = puVar6[3];
      local_90 = puVar6[2];
      uStack_78 = puVar6[5];
      local_80 = puVar6[4];
      uStack_68 = puVar6[7];
      uStack_70 = puVar6[6];
      local_60 = puVar6[8];
      local_a0 = uVar7;
      FUN_10034dfa0(uVar7,uStack_98,local_90,uStack_88,uVar1,uVar2,uVar3,uVar4);
      if ((uVar7 & 1) != 0) {
        FUN_1003414fc(&local_a0);
        FUN_10037f0f0(&local_f0,&local_a0);
        local_100 = local_f0;
        uStack_f8 = uStack_e8;
        if (unaff_x21 != 0) {
          return;
        }
        goto LAB_10039b258;
      }
      puVar6 = puVar6 + 9;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
    local_b0 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    uStack_e0 = 0;
    uStack_d8 = 0;
  }
LAB_10039b258:
  param_1[1] = uStack_f8;
  *param_1 = local_100;
  param_1[3] = uStack_d8;
  param_1[2] = uStack_e0;
  param_1[5] = uStack_c8;
  param_1[4] = local_d0;
  param_1[7] = uStack_b8;
  param_1[6] = uStack_c0;
  param_1[8] = local_b0;
  return;
}

