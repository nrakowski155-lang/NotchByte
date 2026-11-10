// rea decompile_all
// name: FUN_1003239a0
// address: 0x1003239a0
// body: available
// range: 0x1003239a0-0x100323a5f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003239a0(int param_1,long param_2)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong *puVar4;
  
  puVar4 = *(ulong **)(param_2 + 0x88);
  if (puVar4 != (ulong *)0x0) {
    uVar2 = puVar4[1];
    if ((uVar2 != 0) && (FUN_100309a1c(), uVar2 != 0)) {
      uVar2 = 0;
      do {
        uVar3 = puVar4[1];
        FUN_100309a68(uVar3,uVar2);
        iVar1 = (int)uVar3;
        FUN_1002fcd80();
        if (iVar1 == param_1) {
          return 2;
        }
        uVar2 = uVar2 + 1;
        uVar3 = puVar4[1];
        FUN_100309a1c();
      } while (uVar2 < uVar3);
    }
    uVar2 = *puVar4;
    if ((uVar2 != 0) && (FUN_100309a1c(), uVar2 != 0)) {
      uVar2 = 0;
      do {
        uVar3 = *puVar4;
        FUN_100309a68(uVar3,uVar2);
        iVar1 = (int)uVar3;
        FUN_1002fcd80();
        if (iVar1 == param_1) {
          return 1;
        }
        uVar2 = uVar2 + 1;
        uVar3 = *puVar4;
        FUN_100309a1c();
      } while (uVar2 < uVar3);
    }
  }
  return 3;
}

