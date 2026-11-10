// rea decompile_all
// name: thunk_FUN_1003c93ec
// address: 0x1003c94cc
// body: available
// range: 0x1003c94cc-0x1003c94cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1003c93ec(void)

{
  String SVar1;
  __uint64 _Var2;
  Hasher HVar3;
  undefined8 *unaff_x20;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_b8 [72];
  char *pcStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  char cStack_50;
  
  Swift::Hasher::init(0);
  HVar3.unknown = (undefined *)*unaff_x20;
  FUN_10034dfbc(auStack_b8,HVar3.unknown,unaff_x20[1],unaff_x20[2],unaff_x20[3]);
  cStack_50 = *(char *)(unaff_x20 + 8);
  uVar5 = unaff_x20[5];
  pcVar4 = ((String *)(unaff_x20 + 4))->str;
  SVar1 = *(String *)(unaff_x20 + 4);
  uVar7 = unaff_x20[7];
  uVar6 = unaff_x20[6];
  pcStack_70 = pcVar4;
  uStack_68 = uVar5;
  uStack_60 = uVar6;
  uStack_58 = uVar7;
  if (cStack_50 == '\0') {
    _Var2 = 0;
  }
  else {
    if (cStack_50 != '\x01') {
      Swift::Hasher::_combine(2,HVar3);
      HVar3.unknown = auStack_b8;
      FUN_10034dfbc(HVar3.unknown,pcVar4,uVar5,uVar6,uVar7);
      goto LAB_1003c94ac;
    }
    _Var2 = 1;
  }
  Swift::Hasher::_combine(_Var2,HVar3);
  _swift_bridgeObjectRetain(uVar5);
  Swift::String::hash((Hasher)auStack_b8,SVar1);
  HVar3.unknown = (undefined *)&pcStack_70;
  FUN_10000fdac(HVar3.unknown,FUN_10033b964);
LAB_1003c94ac:
  Swift::Hasher::_finalize(HVar3);
  return;
}

