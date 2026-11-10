// rea decompile_all
// name: FUN_100319ab8
// address: 0x100319ab8
// body: available
// range: 0x100319ab8-0x100319b1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100319ab8(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  size_t sVar3;
  undefined8 uVar4;
  char *pcVar5;
  byte *pbVar6;
  
  pcVar5 = (char *)*param_1;
  sVar3 = _strlen(pcVar5);
  if ((sVar3 < 9) || (iVar1 = _strncmp(pcVar5,"critical,",9), iVar1 != 0)) {
    uVar4 = 0;
  }
  else {
    pbVar6 = (byte *)(pcVar5 + 8);
    do {
      pbVar6 = pbVar6 + 1;
      uVar2 = (uint)*pbVar6;
      FUN_1002fc7ec();
    } while (uVar2 != 0);
    *param_1 = pbVar6;
    uVar4 = 1;
  }
  return uVar4;
}

