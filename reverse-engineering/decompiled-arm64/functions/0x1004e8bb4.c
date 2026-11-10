// rea decompile_all
// name: FUN_1004e8bb4
// address: 0x1004e8bb4
// body: available
// range: 0x1004e8bb4-0x1004e8c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e8bb4(undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 uVar1;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined *local_38;
  
  if ((param_2 & 0xff00000000) == 0x200000000) {
    local_38 = (undefined *)0x0;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
  }
  else {
    local_50 = CONCAT35(local_50._5_3_,(int5)param_2) & 0xffffff01ffffffff;
    local_38 = &DAT_10073f618;
  }
  uVar1 = 0;
  FUN_1004df718(0);
  FUN_1004dec90(param_1,param_4,param_5,param_3,&local_50,uVar1);
  FUN_10024dacc(&local_50,&DAT_10077a890);
  return;
}

