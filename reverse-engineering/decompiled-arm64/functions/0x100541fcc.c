// rea decompile_all
// name: FUN_100541fcc
// address: 0x100541fcc
// body: available
// range: 0x100541fcc-0x100542053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100541fcc(undefined8 *param_1,undefined8 param_2,int param_3,long param_4)

{
  undefined *puVar1;
  
  if (param_3 == 0x70) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(byte *)(param_1 + 3) = (((byte)((uint)-(int)param_2 >> 4) & 7) + (char)param_2 * -8) * '\x02';
    return;
  }
  puVar1 = &DAT_100780870;
  FUN_1001be828();
                    /* WARNING: Could not recover jumptable at 0x000100542050. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar1 + -8) + 0x38))
            ((long)param_1 + (long)*(int *)(param_4 + 0x14),param_2,param_2,puVar1);
  return;
}

