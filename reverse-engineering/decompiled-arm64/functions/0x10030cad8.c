// rea decompile_all
// name: FUN_10030cad8
// address: 0x10030cad8
// body: available
// range: 0x10030cad8-0x10030cb7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10030cad8(long *param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                  long param_6,long param_7,byte param_8)

{
  long lVar1;
  undefined1 auStack_b0 [144];
  
  *param_1 = param_2;
  param_1[0x478] = param_4;
  param_1[0x479] = param_5;
  param_1[0x47a] = param_6;
  param_1[0x47b] = param_7;
  *(byte *)(param_1 + 0x47c) = *(byte *)(param_1 + 0x47c) & 0xfe | param_8 & 1;
  FUN_1002dd0bc(param_2,auStack_b0,param_3,0x61);
  if ((int)param_2 != 0) {
    FUN_1002da2b8(*param_1,param_1 + 0x45d,auStack_b0);
    lVar1 = *param_1;
    FUN_1002daccc(lVar1,param_1 + 1,lVar1 + 0x10);
    if ((int)lVar1 != 0) {
      FUN_1002daccc(*param_1,param_1 + 0x22f,param_1 + 0x45d);
    }
  }
  return;
}

