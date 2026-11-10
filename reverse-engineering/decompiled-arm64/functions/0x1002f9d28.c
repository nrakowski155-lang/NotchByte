// rea decompile_all
// name: FUN_1002f9d28
// address: 0x1002f9d28
// body: available
// range: 0x1002f9d28-0x1002f9d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f9d28(long *param_1,long *param_2,long param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  if (param_3 != 0) {
    puVar1 = (ulong *)*param_1;
    puVar2 = (ulong *)param_1[1];
    puVar3 = (ulong *)*param_2;
    puVar4 = (ulong *)param_2[1];
    do {
      uVar5 = *puVar1;
      uVar7 = *puVar3;
      uVar6 = *puVar4 ^ *puVar2;
      *puVar1 = (uVar6 ^ uVar7) & (*puVar4 ^ uVar5);
      *puVar2 = uVar6 | uVar7 ^ uVar5;
      param_3 = param_3 + -1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (param_3 != 0);
  }
  return;
}

