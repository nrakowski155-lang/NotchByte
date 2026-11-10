// rea decompile_all
// name: FUN_1002a3658
// address: 0x1002a3658
// body: available
// range: 0x1002a3658-0x1002a36b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1002a3658(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = param_1[1];
  uVar6 = param_2[1];
  sVar3 = uVar5;
  if (uVar6 <= uVar5) {
    sVar3 = uVar6;
  }
  if (sVar3 == 0) {
    iVar1 = 1;
    if (uVar6 > uVar5) {
      iVar1 = -1;
    }
    iVar4 = 0;
    if (uVar5 != uVar6) {
      iVar4 = iVar1;
    }
  }
  else {
    iVar4 = _memcmp((void *)*param_1,(void *)*param_2,sVar3);
    iVar1 = 1;
    if (uVar5 < uVar6) {
      iVar1 = -1;
    }
    iVar2 = 0;
    if (uVar5 != uVar6) {
      iVar2 = iVar1;
    }
    if (iVar4 == 0) {
      iVar4 = iVar2;
    }
  }
  return iVar4;
}

