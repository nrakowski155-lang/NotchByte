// rea decompile_all
// name: FUN_100351144
// address: 0x100351144
// body: available
// range: 0x100351144-0x1003511db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100351144(__int64 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  Hasher HVar4;
  Hasher HVar5;
  undefined *puVar6;
  undefined8 *unaff_x20;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auStack_88 [72];
  
  HVar5.unknown = (undefined *)*unaff_x20;
  uVar2 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  uVar3 = unaff_x20[3];
  lVar8 = unaff_x20[4];
  Swift::Hasher::init(param_1);
  FUN_10034dfbc(auStack_88,HVar5.unknown,uVar2,uVar1,uVar3);
  puVar6 = *(undefined **)(lVar8 + 0x10);
  HVar4.unknown = puVar6;
  Swift::Hasher::_combine((__uint64)puVar6,HVar5);
  if (puVar6 != (undefined *)0x0) {
    puVar7 = (undefined8 *)(lVar8 + 0x38);
    do {
      HVar4.unknown = auStack_88;
      FUN_10034dfbc(HVar4.unknown,puVar7[-3],puVar7[-2],puVar7[-1],*puVar7);
      puVar7 = puVar7 + 4;
      puVar6 = puVar6 + -1;
    } while (puVar6 != (undefined *)0x0);
  }
  Swift::Hasher::_finalize(HVar4);
  return;
}

