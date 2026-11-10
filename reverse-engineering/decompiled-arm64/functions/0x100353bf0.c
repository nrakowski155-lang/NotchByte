// rea decompile_all
// name: FUN_100353bf0
// address: 0x100353bf0
// body: available
// range: 0x100353bf0-0x100353c9b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100353bf0(__int64 param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  Hasher HVar8;
  Hasher HVar9;
  undefined8 *unaff_x20;
  undefined1 auStack_a8 [72];
  
  HVar9.unknown = (undefined *)*unaff_x20;
  uVar4 = unaff_x20[1];
  uVar1 = unaff_x20[2];
  uVar5 = unaff_x20[3];
  lVar2 = unaff_x20[4];
  uVar6 = unaff_x20[5];
  uVar3 = unaff_x20[6];
  uVar7 = unaff_x20[7];
  Swift::Hasher::init(param_1);
  FUN_10034dfbc(auStack_a8,HVar9.unknown,uVar4,uVar1,uVar5);
  if (lVar2 == 0) {
    HVar8.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,HVar9);
  }
  else {
    Swift::Hasher::_combine(1,HVar9);
    HVar8.unknown = auStack_a8;
    FUN_10034dfbc(HVar8.unknown,lVar2,uVar6,uVar3,uVar7);
  }
  Swift::Hasher::_finalize(HVar8);
  return;
}

