// rea decompile_all
// name: FUN_10042f830
// address: 0x10042f830
// body: available
// range: 0x10042f830-0x10042f873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042f830(undefined8 *param_1,undefined8 param_2,undefined1 param_3,undefined8 *param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined7 uStack_30;
  undefined1 local_29;
  undefined7 uStack_28;
  undefined1 uStack_21;
  undefined7 uStack_20;
  undefined1 local_19;
  undefined7 uStack_18;
  undefined1 uStack_11;
  
  uStack_21 = (undefined1)param_4[1];
  uStack_20 = (undefined7)((ulong)param_4[1] >> 8);
  local_29 = (undefined1)*param_4;
  uStack_28 = (undefined7)((ulong)*param_4 >> 8);
  uStack_11 = (undefined1)param_4[3];
  local_19 = (undefined1)param_4[2];
  uStack_18 = (undefined7)((ulong)param_4[2] >> 8);
  uVar2 = *(undefined8 *)((long)param_4 + 0x21);
  uVar1 = *(undefined8 *)((long)param_4 + 0x19);
  *(ulong *)((long)param_1 + 0x11) = CONCAT17(uStack_21,uStack_28);
  *(ulong *)((long)param_1 + 9) = CONCAT17(local_29,uStack_30);
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = param_3;
  *(ulong *)((long)param_1 + 0x21) = CONCAT17(uStack_11,uStack_18);
  *(ulong *)((long)param_1 + 0x19) = CONCAT17(local_19,uStack_20);
  *(undefined8 *)((long)param_1 + 0x31) = uVar2;
  *(undefined8 *)((long)param_1 + 0x29) = uVar1;
  param_1[8] = param_5;
  param_1[9] = param_6;
  param_1[10] = param_7;
  param_1[0xb] = param_8;
  return;
}

