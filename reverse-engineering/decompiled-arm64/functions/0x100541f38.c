// rea decompile_all
// name: FUN_100541f38
// address: 0x100541f38
// body: available
// range: 0x100541f38-0x100541fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_100541f38(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  ulong uVar4;
  
  if ((int)param_2 == 0x70) {
    bVar2 = *(byte *)(param_1 + 0x18);
    uVar1 = 0;
    if ((bVar2 & 0xe) != 0) {
      uVar1 = 0x80 - ((bVar2 & 0xe) << 3 | (uint)(bVar2 >> 4));
    }
    return (ulong)uVar1;
  }
  puVar3 = &DAT_100780870;
  FUN_1001be828();
  uVar4 = param_1 + *(int *)(param_3 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x000100541fbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(puVar3 + -8) + 0x30))(uVar4,param_2,puVar3);
  return uVar4;
}

