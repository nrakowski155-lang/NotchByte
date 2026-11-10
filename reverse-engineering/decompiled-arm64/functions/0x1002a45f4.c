// rea decompile_all
// name: FUN_1002a45f4
// address: 0x1002a45f4
// body: available
// range: 0x1002a45f4-0x1002a4633 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1002a45f4(undefined8 *param_1)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    pbVar4 = (byte *)*param_1;
    uVar6 = 0;
    do {
      if (lVar3 == 0) {
        return uVar6 >> 7 ^ 1;
      }
      pbVar5 = pbVar4 + 1;
      bVar2 = *pbVar4;
      lVar3 = lVar3 + -1;
      uVar1 = uVar6 >> 7;
      pbVar4 = pbVar5;
      uVar6 = (uint)bVar2;
    } while ((uVar1 != 0) || (bVar2 != 0x80));
  }
  return 0;
}

