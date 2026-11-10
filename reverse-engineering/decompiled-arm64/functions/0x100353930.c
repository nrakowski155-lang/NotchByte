// rea decompile_all
// name: FUN_100353930
// address: 0x100353930
// body: available
// range: 0x100353930-0x1003539c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100353930(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Hasher HVar3;
  Hasher HVar4;
  long lVar5;
  undefined8 *unaff_x20;
  undefined8 uVar6;
  undefined1 auStack_88 [72];
  
  Swift::Hasher::init(0);
  HVar4.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(auStack_88,HVar4.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  lVar5 = unaff_x20[4];
  if (lVar5 == 0) {
    HVar3.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    uVar1 = unaff_x20[6];
    uVar2 = unaff_x20[7];
    uVar6 = unaff_x20[5];
    Swift::Hasher::_combine(1,HVar4);
    HVar3.unknown = auStack_88;
    FUN_10034dfbc(HVar3.unknown,lVar5,uVar6,uVar1,uVar2);
  }
  Swift::Hasher::_finalize(HVar3);
  return;
}

