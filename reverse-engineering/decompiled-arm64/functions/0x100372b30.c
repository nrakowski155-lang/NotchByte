// rea decompile_all
// name: FUN_100372b30
// address: 0x100372b30
// body: available
// range: 0x100372b30-0x100372cdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100372ba4) */
/* WARNING: Removing unreachable block (ram,0x000100372c84) */
/* WARNING: Removing unreachable block (ram,0x000100372bdc) */

void FUN_100372b30(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined1 local_89;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined1 uStack_58;
  undefined7 local_57;
  undefined1 uStack_50;
  undefined8 uStack_4f;
  undefined1 local_47;
  
  uStack_c8 = param_2[1];
  uVar1 = *param_2;
  uStack_b8 = param_2[3];
  uStack_c0 = param_2[2];
  uStack_a8 = param_2[5];
  local_b0 = param_2[4];
  uStack_98 = param_2[7];
  local_a0 = param_2[6];
  local_90 = *(undefined1 *)(param_2 + 8);
  local_89 = 0;
  uStack_78 = param_2[2];
  local_80 = param_2[1];
  uStack_68 = param_2[4];
  local_70 = param_2[3];
  uStack_60 = param_2[5];
  uStack_4f = *(undefined8 *)((long)param_2 + 0x39);
  uStack_50 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x31) >> 0x38);
  uStack_58 = (undefined1)param_2[6];
  local_57 = (undefined7)((ulong)param_2[6] >> 8);
  local_47 = 0;
  local_d0 = uVar1;
  local_88 = uVar1;
  FUN_1003637b8(&local_d0);
  *param_1 = uVar1;
  uVar1 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[4] = param_2[4];
  param_1[3] = uVar1;
  uVar1 = param_2[5];
  param_1[6] = param_2[6];
  param_1[5] = uVar1;
  uVar1 = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)((long)param_1 + 0x39) = *(undefined8 *)((long)param_2 + 0x39);
  *(undefined8 *)((long)param_1 + 0x31) = uVar1;
  *(undefined1 *)((long)param_1 + 0x41) = 0;
  return;
}

