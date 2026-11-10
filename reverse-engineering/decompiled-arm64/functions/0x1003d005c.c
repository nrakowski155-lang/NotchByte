// rea decompile_all
// name: FUN_1003d005c
// address: 0x1003d005c
// body: available
// range: 0x1003d005c-0x1003d0123 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d00bc) */

void FUN_1003d005c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 uStack_f8;
  undefined7 uStack_f7;
  undefined1 uStack_f0;
  undefined8 uStack_ef;
  undefined8 local_e0;
  undefined8 uStack_d8;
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
  
  uStack_b8 = param_2[5];
  uStack_c0 = param_2[4];
  uStack_a8 = param_2[7];
  local_b0 = param_2[6];
  uStack_98 = param_2[9];
  uStack_a0 = param_2[8];
  uStack_88 = param_2[0xb];
  local_90 = param_2[10];
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
  uStack_c8 = param_2[3];
  local_d0 = param_2[2];
  FUN_100266380(&local_e0);
  FUN_100418490(&local_128,&local_e0);
  *param_1 = local_128;
  param_1[2] = uStack_118;
  param_1[1] = local_120;
  param_1[4] = uStack_108;
  param_1[3] = uStack_110;
  param_1[6] = CONCAT71(uStack_f7,uStack_f8);
  param_1[5] = local_100;
  *(undefined8 *)((long)param_1 + 0x39) = uStack_ef;
  *(ulong *)((long)param_1 + 0x31) = CONCAT17(uStack_f0,uStack_f7);
  *(undefined1 *)((long)param_1 + 0x41) = 0;
  return;
}

