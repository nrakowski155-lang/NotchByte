// rea decompile_all
// name: FUN_1002eacc0
// address: 0x1002eacc0
// body: available
// range: 0x1002eacc0-0x1002eae93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002eacc0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  undefined8 extraout_x14_01;
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 auStack_80 [32];
  
  FUN_1002eab70(param_2[4],local_e0);
  FUN_1002eaa00(local_a0);
  FUN_1002eab70(*param_2,local_c0);
  FUN_1002eac10(local_a0);
  FUN_1002eaa00(local_e0);
  FUN_1002ea820(auStack_80);
  FUN_1002eab70(extraout_x14,param_1 + 0x40);
  FUN_1002eaa00(auStack_80);
  FUN_1002eac60(param_1 + 0x20);
  FUN_1002ea820(local_c0);
  uVar1 = extraout_x14_00;
  FUN_1002eab70(extraout_x14_00,local_c0);
  FUN_1002eab70(uVar1);
  FUN_1002ea820(local_e0);
  FUN_1002eab70(extraout_x14_01,auStack_80);
  FUN_1002eaa00(param_1);
  FUN_1002eabc0();
  FUN_1002eac10(local_e0);
  FUN_1002ea820();
  FUN_1002eabc0(param_1 + 0x20);
  return;
}

