// rea decompile_all
// name: FUN_100378db0
// address: 0x100378db0
// body: available
// range: 0x100378db0-0x100378e5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100378db0(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong local_b0;
  ulong uStack_a8;
  ulong uStack_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  undefined1 local_70;
  ulong local_60;
  ulong uStack_58;
  ulong uStack_50;
  ulong uStack_48;
  ulong local_40;
  ulong uStack_38;
  ulong uStack_30;
  ulong uStack_28;
  undefined1 local_20;
  
  uVar2 = 0;
  uVar3 = *param_1;
  uStack_88 = param_1[9];
  local_90 = param_1[8];
  uStack_78 = param_1[0xb];
  uStack_80 = param_1[10];
  local_70 = (undefined1)param_1[0xc];
  uStack_a8 = param_1[5];
  local_b0 = param_1[4];
  uStack_98 = param_1[7];
  uStack_a0 = param_1[6];
  uVar1 = *param_2;
  local_20 = (undefined1)param_2[0xc];
  uStack_38 = param_2[9];
  local_40 = param_2[8];
  uStack_28 = param_2[0xb];
  uStack_30 = param_2[10];
  uStack_58 = param_2[5];
  local_60 = param_2[4];
  uStack_48 = param_2[7];
  uStack_50 = param_2[6];
  if (uVar3 == 0) {
    if (uVar1 != 0) goto LAB_100378e48;
  }
  else if (uVar3 == 1) {
    if (uVar1 != 1) {
LAB_100378e48:
      uVar2 = 0;
      goto LAB_100378e4c;
    }
  }
  else if ((uVar1 < 2) ||
          (FUN_10034dfa0(uVar3,param_1[1],param_1[2],param_1[3],uVar1,param_2[1],param_2[2],
                         param_2[3]), (uVar3 & 1) == 0)) goto LAB_100378e48;
  FUN_10039f5cc(&local_b0,&local_60);
LAB_100378e4c:
  return uVar2 & 1;
}

