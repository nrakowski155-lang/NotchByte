// rea decompile_all
// name: FUN_10039aac0
// address: 0x10039aac0
// body: available
// range: 0x10039aac0-0x10039abeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039aac0(ulong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,long param_6)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  ulong uStack_68;
  ulong local_60;
  
  lVar2 = *(long *)(param_6 + 0x10);
  local_a0 = 0;
  uStack_98 = 0;
  if (lVar2 == 0) {
    local_60 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_68 = 0;
  }
  else {
    uStack_98 = *(ulong *)(param_6 + 0x28);
    uVar3 = *(ulong *)(param_6 + 0x20);
    uStack_88 = *(ulong *)(param_6 + 0x38);
    local_90 = *(ulong *)(param_6 + 0x30);
    uStack_78 = *(ulong *)(param_6 + 0x48);
    local_80 = *(ulong *)(param_6 + 0x40);
    uStack_68 = *(ulong *)(param_6 + 0x58);
    uStack_70 = *(ulong *)(param_6 + 0x50);
    local_60 = *(ulong *)(param_6 + 0x60);
    local_a0 = uVar3;
    FUN_10034dfa0(uVar3,uStack_98,local_90,uStack_88,param_2,param_3,param_4,param_5);
    if ((uVar3 & 1) == 0) {
      puVar1 = (ulong *)(param_6 + 0x68);
      do {
        lVar2 = lVar2 + -1;
        if (lVar2 == 0) {
          local_60 = 0;
          local_90 = 0;
          uStack_88 = 0;
          local_80 = 0;
          uStack_78 = 0;
          uStack_70 = 0;
          uStack_68 = 0;
          local_a0 = 0;
          uStack_98 = 0;
          goto LAB_10039abc4;
        }
        uStack_98 = puVar1[1];
        uVar3 = *puVar1;
        uStack_88 = puVar1[3];
        local_90 = puVar1[2];
        uStack_78 = puVar1[5];
        local_80 = puVar1[4];
        uStack_68 = puVar1[7];
        uStack_70 = puVar1[6];
        local_60 = puVar1[8];
        local_a0 = uVar3;
        FUN_10034dfa0(uVar3,uStack_98,local_90,uStack_88,param_2,param_3,param_4,param_5);
        puVar1 = puVar1 + 9;
      } while ((uVar3 & 1) == 0);
    }
    FUN_1003414fc(&local_a0);
  }
LAB_10039abc4:
  param_1[1] = uStack_98;
  *param_1 = local_a0;
  param_1[3] = uStack_88;
  param_1[2] = local_90;
  param_1[5] = uStack_78;
  param_1[4] = local_80;
  param_1[7] = uStack_68;
  param_1[6] = uStack_70;
  param_1[8] = local_60;
  return;
}

