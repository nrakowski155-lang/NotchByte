// rea decompile_all
// name: FUN_100350fc0
// address: 0x100350fc0
// body: available
// range: 0x100350fc0-0x100351043 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100350fc0(void)

{
  Hasher HVar1;
  Hasher HVar2;
  undefined *puVar3;
  undefined8 *unaff_x20;
  undefined8 *puVar4;
  long lVar5;
  undefined1 auStack_78 [72];
  
  Swift::Hasher::init(0);
  HVar2.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(auStack_78,HVar2.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  lVar5 = unaff_x20[4];
  puVar3 = *(undefined **)(lVar5 + 0x10);
  HVar1.unknown = puVar3;
  Swift::Hasher::_combine((__uint64)puVar3,HVar2);
  if (puVar3 != (undefined *)0x0) {
    puVar4 = (undefined8 *)(lVar5 + 0x38);
    do {
      HVar1.unknown = auStack_78;
      FUN_10034dfbc(HVar1.unknown,puVar4[-3],puVar4[-2],puVar4[-1],*puVar4);
      puVar4 = puVar4 + 4;
      puVar3 = puVar3 + -1;
    } while (puVar3 != (undefined *)0x0);
  }
  Swift::Hasher::_finalize(HVar1);
  return;
}

