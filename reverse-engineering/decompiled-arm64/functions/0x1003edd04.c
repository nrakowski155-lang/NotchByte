// rea decompile_all
// name: FUN_1003edd04
// address: 0x1003edd04
// body: available
// range: 0x1003edd04-0x1003edd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003edd04(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  Hasher HVar2;
  long unaff_x20;
  undefined8 *puVar3;
  long lVar4;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(0);
  FUN_100342818(auStack_78);
  lVar1 = 0;
  FUN_1003f2594();
  lVar4 = *(long *)(unaff_x20 + *(int *)(lVar1 + 0x14));
  HVar2.unknown = *(undefined **)(lVar4 + 0x10);
  Swift::Hasher::_combine((__uint64)HVar2.unknown,param_2);
  lVar1 = *(long *)(lVar4 + 0x10);
  if (lVar1 != 0) {
    puVar3 = (undefined8 *)(lVar4 + 0x38);
    do {
      HVar2.unknown = auStack_78;
      FUN_10034dfbc(HVar2.unknown,puVar3[-3],puVar3[-2],puVar3[-1],*puVar3);
      puVar3 = puVar3 + 4;
      lVar1 = lVar1 + -1;
    } while (lVar1 != 0);
  }
  Swift::Hasher::_finalize(HVar2);
  return;
}

