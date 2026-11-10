// rea decompile_all
// name: FUN_10032a3e8
// address: 0x10032a3e8
// body: available
// range: 0x10032a3e8-0x10032a46b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10032a3e8(ulong param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 local_38;
  ulong local_30;
  undefined8 local_28;
  
  FUN_1002bb478(*(undefined8 *)(param_1 + 0x10));
  *(undefined8 *)(param_1 + 0x10) = 0;
  local_28 = 0;
  uVar1 = param_1;
  FUN_10029c248(param_1,&local_28,&DAT_10072f208);
  if (-1 < (int)uVar1) {
    local_30 = uVar1 & 0xffffffff;
    local_38 = local_28;
    puVar2 = &local_38;
    FUN_1002bc0a4();
    if ((puVar2 == (undefined8 *)0x0) || (local_30 != 0)) {
      FUN_1002bb478();
    }
    else {
      *(undefined8 **)(param_1 + 0x10) = puVar2;
    }
  }
  FUN_1002fc508(local_28);
  FUN_1002ba7d0();
  return;
}

