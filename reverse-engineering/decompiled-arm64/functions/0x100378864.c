// rea decompile_all
// name: FUN_100378864
// address: 0x100378864
// body: available
// range: 0x100378864-0x10037892f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100378864(ulong *param_1,ulong *param_2)

{
  uint uVar1;
  ulong uVar3;
  ulong uVar4;
  ulong local_c0;
  ulong uStack_b8;
  ulong uStack_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  undefined1 local_80;
  ulong local_70;
  ulong uStack_68;
  ulong uStack_60;
  ulong uStack_58;
  ulong local_50;
  ulong uStack_48;
  ulong uStack_40;
  ulong uStack_38;
  undefined1 local_30;
  ulong *puVar2;
  
  uVar4 = *param_1;
  uVar3 = *param_2;
  if (uVar4 == 1) {
    if (uVar3 != 1) goto LAB_100378918;
  }
  else if (uVar4 == 0) {
    if (uVar3 != 0) {
LAB_100378918:
      uVar1 = 0;
      goto LAB_10037891c;
    }
  }
  else if ((uVar3 < 2) ||
          (FUN_10034dfa0(uVar4,param_1[1],param_1[2],param_1[3],uVar3,param_2[1],param_2[2],
                         param_2[3]), (uVar4 & 1) == 0)) goto LAB_100378918;
  uStack_48 = param_1[9];
  local_50 = param_1[8];
  uStack_38 = param_1[0xb];
  uStack_40 = param_1[10];
  local_30 = (undefined1)param_1[0xc];
  uStack_68 = param_1[5];
  local_70 = param_1[4];
  uStack_58 = param_1[7];
  uStack_60 = param_1[6];
  uStack_98 = param_2[9];
  local_a0 = param_2[8];
  uStack_88 = param_2[0xb];
  uStack_90 = param_2[10];
  local_80 = (undefined1)param_2[0xc];
  uStack_b8 = param_2[5];
  local_c0 = param_2[4];
  uStack_a8 = param_2[7];
  uStack_b0 = param_2[6];
  puVar2 = &local_70;
  FUN_10039f5cc(puVar2,&local_c0);
  uVar1 = (uint)puVar2;
LAB_10037891c:
  return uVar1 & 1;
}

