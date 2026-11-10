// rea decompile_all
// name: FUN_10026d09c
// address: 0x10026d09c
// body: available
// range: 0x10026d09c-0x10026d1df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026d09c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined1 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined4 param_16,
                  undefined4 param_17,undefined8 param_18,byte param_19)

{
  undefined8 *puVar1;
  long lVar2;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  lVar2 = 0;
  FUN_10026ceb0();
  FUN_100014e4c(param_5,(long)param_1 + (long)*(int *)(lVar2 + 0x18),FUN_100236cb4);
  FUN_100014e4c(param_6,(long)param_1 + (long)*(int *)(lVar2 + 0x1c),FUN_100237754);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x20));
  *puVar1 = param_7;
  puVar1[1] = param_8;
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x24)) = param_9;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x28));
  *puVar1 = param_10;
  puVar1[1] = param_11;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x2c));
  *puVar1 = param_12;
  puVar1[1] = param_13;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x30));
  *puVar1 = param_14;
  puVar1[1] = param_15;
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x34)) = (undefined1)param_16;
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x38)) = param_16._1_1_;
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x3c));
  *param_1 = param_18;
  *(byte *)(param_1 + 1) = param_19 & 1;
  return;
}

