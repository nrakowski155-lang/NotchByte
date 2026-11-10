// rea decompile_all
// name: FUN_10032a0dc
// address: 0x10032a0dc
// body: available
// range: 0x10032a0dc-0x10032a183 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_10032a0dc(ulong param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong local_48;
  
  uVar4 = param_1;
  FUN_100309a1c();
  if (uVar4 == 0) {
    puVar3 = (ulong *)0x0;
  }
  else {
    uVar4 = 0;
    puVar3 = (ulong *)0x0;
    do {
      uVar1 = param_1;
      FUN_100309a68(param_1,uVar4);
      puVar2 = &local_48;
      local_48 = uVar1;
      FUN_10029c330(puVar2,param_2,&DAT_10072f0d8,0xffffffff,0);
      if ((int)puVar2 < 0) {
        return puVar2;
      }
      puVar3 = (ulong *)(ulong)(uint)((int)puVar2 + (int)puVar3);
      uVar4 = uVar4 + 1;
      uVar1 = param_1;
      FUN_100309a1c();
    } while (uVar4 < uVar1);
  }
  return puVar3;
}

