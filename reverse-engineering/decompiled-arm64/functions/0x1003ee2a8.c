// rea decompile_all
// name: FUN_1003ee2a8
// address: 0x1003ee2a8
// body: available
// range: 0x1003ee2a8-0x1003ee337 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ee2a8(__int64 param_1,long param_2)

{
  Hasher HVar1;
  Hasher HVar2;
  long lVar3;
  long unaff_x20;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(param_1);
  FUN_100342818(auStack_78);
  HVar2.unknown = *(undefined **)(unaff_x20 + *(int *)(param_2 + 0x14));
  FUN_10033f6ac(auStack_78);
  lVar5 = *(long *)(unaff_x20 + *(int *)(param_2 + 0x18));
  HVar1.unknown = *(undefined **)(lVar5 + 0x10);
  Swift::Hasher::_combine((__uint64)HVar1.unknown,HVar2);
  lVar3 = *(long *)(lVar5 + 0x10);
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(lVar5 + 0x38);
    do {
      HVar1.unknown = auStack_78;
      FUN_10034dfbc(HVar1.unknown,puVar4[-3],puVar4[-2],puVar4[-1],*puVar4);
      puVar4 = puVar4 + 4;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  Swift::Hasher::_finalize(HVar1);
  return;
}

