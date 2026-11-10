// rea decompile_all
// name: FUN_10031431c
// address: 0x10031431c
// body: available
// range: 0x10031431c-0x1003143b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031431c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  int param_5,undefined8 param_6,int param_7)

{
  int iVar1;
  undefined8 uVar3;
  undefined1 auStack_70 [48];
  int iVar2;
  
  iVar1 = (int)auStack_70;
  iVar2 = (int)auStack_70;
  uVar3 = param_1;
  FUN_1002a2a6c(param_1,auStack_70,param_4);
  if (((int)uVar3 != 0) &&
     (((param_5 == 0 || (FUN_1002a2b14(auStack_70,0), iVar1 != 0)) &&
      (FUN_100313784(auStack_70,param_2,param_3,param_6,param_7 + 1), iVar2 != 0)))) {
    FUN_1002a2778(param_1);
  }
  return;
}

