// rea decompile_all
// name: FUN_1003c95c8
// address: 0x1003c95c8
// body: available
// range: 0x1003c95c8-0x1003c96f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c95c8(__int64 param_1)

{
  String *pSVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  String SVar9;
  String SVar10;
  Hasher HVar11;
  undefined1 *puVar12;
  Hasher HVar13;
  undefined8 *unaff_x20;
  undefined1 auStack_a8 [72];
  
  HVar13.unknown = (undefined *)*unaff_x20;
  uVar4 = unaff_x20[1];
  uVar2 = unaff_x20[2];
  uVar5 = unaff_x20[3];
  pSVar1 = (String *)(unaff_x20 + 4);
  HVar11.unknown = pSVar1->str;
  uVar6 = unaff_x20[5];
  SVar10 = *pSVar1;
  SVar9 = *pSVar1;
  uVar3 = unaff_x20[6];
  uVar7 = unaff_x20[7];
  cVar8 = *(char *)(unaff_x20 + 8);
  Swift::Hasher::init(param_1);
  FUN_10034dfbc(auStack_a8,HVar13.unknown,uVar4,uVar2,uVar5);
  if (cVar8 == '\0') {
    Swift::Hasher::_combine(0,HVar13);
    _swift_bridgeObjectRetain(uVar6);
    Swift::String::hash((Hasher)auStack_a8,SVar10);
    FUN_10033b964(HVar11.unknown,uVar6,uVar3,uVar7,0);
  }
  else if (cVar8 == '\x01') {
    Swift::Hasher::_combine(1,HVar13);
    _swift_bridgeObjectRetain(uVar6);
    Swift::String::hash((Hasher)auStack_a8,SVar9);
    FUN_10033b964(HVar11.unknown,uVar6,uVar3,uVar7,1);
  }
  else {
    Swift::Hasher::_combine(2,HVar13);
    puVar12 = auStack_a8;
    FUN_10034dfbc(puVar12,HVar11.unknown,uVar6,uVar3,uVar7);
    HVar11.unknown = puVar12;
  }
  Swift::Hasher::_finalize(HVar11);
  return;
}

