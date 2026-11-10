// rea decompile_all
// name: FUN_100336618
// address: 0x100336618
// body: available
// range: 0x100336618-0x1003366bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100336618(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 == 0) {
    lVar3 = 0;
    uVar2 = 1;
  }
  else {
    lVar3 = 0;
    puVar5 = (undefined8 *)(param_1 + 0x38);
    do {
      uVar1 = puVar5[-3];
      FUN_10034dfa0(uVar1,puVar5[-2],puVar5[-1],*puVar5,param_2,param_3,param_4,param_5);
      if ((uVar1 & 1) != 0) goto LAB_100336688;
      puVar5 = puVar5 + 5;
      lVar3 = lVar3 + 1;
    } while (lVar4 != lVar3);
    lVar3 = 0;
LAB_100336688:
    uVar2 = (uint)uVar1 ^ 1;
  }
  auVar6._8_4_ = uVar2 & 1;
  auVar6._0_8_ = lVar3;
  auVar6._12_4_ = 0;
  return auVar6;
}

