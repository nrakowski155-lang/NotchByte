// rea decompile_all
// name: FUN_1002f9c48
// address: 0x1002f9c48
// body: available
// range: 0x1002f9c48-0x1002f9cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9c48(long param_1,ulong *param_2)

{
  long lVar1;
  ulong *puVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar1 = 0;
  iVar3 = 0;
  puVar2 = param_2 + 0xb;
  uVar4 = *puVar2;
  uVar5 = ~*param_2;
  do {
    *(ushort *)(param_1 + lVar1) = ((ushort)uVar5 & 1) - 1 | (ushort)uVar4 & 1;
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x40) {
      iVar3 = 0;
      param_2 = param_2 + 1;
      puVar2 = puVar2 + 1;
      uVar4 = *puVar2;
      uVar5 = ~*param_2;
    }
    else {
      uVar5 = uVar5 >> 1;
      uVar4 = uVar4 >> 1;
    }
    lVar1 = lVar1 + 2;
  } while (lVar1 != 0x57a);
  *(undefined2 *)(param_1 + 0x57e) = 0;
  *(undefined4 *)(param_1 + 0x57a) = 0;
  return;
}

