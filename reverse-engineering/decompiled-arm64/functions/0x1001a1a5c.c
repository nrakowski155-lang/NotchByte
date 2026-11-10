// rea decompile_all
// name: FUN_1001a1a5c
// address: 0x1001a1a5c
// body: available
// range: 0x1001a1a5c-0x1001a1c6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001a1c6c to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a1a5c(Hasher param_1,Hasher param_2)

{
  undefined1 *puVar1;
  Hasher HVar2;
  __uint64 _Var3;
  Hasher HVar4;
  char *pcVar5;
  undefined1 *puVar6;
  byte *unaff_x20;
  void *pvVar7;
  double dVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  String SVar11;
  String SVar12;
  undefined1 auStack_98 [72];
  
  Swift::Hasher::_combine(*unaff_x20 & 1,param_2);
  puVar6 = (undefined1 *)0xee00736e65657263;
  pcVar5 = (char *)0x5364656863746f6e;
  if (unaff_x20[1] != 1) {
    puVar6 = &DAT_e500000000000000;
    pcVar5 = (char *)0x726576656e;
  }
  puVar1 = (undefined1 *)0xeb0000000073726f;
  HVar4.unknown = (char *)0x74696e6f4d6c6c61;
  if (unaff_x20[1] != 0) {
    puVar1 = puVar6;
    HVar4.unknown = pcVar5;
  }
  SVar11.bridgeObject = puVar1;
  SVar11.str = HVar4.unknown;
  Swift::String::hash(param_1,SVar11);
  _swift_bridgeObjectRelease(puVar1);
  Swift::Hasher::_combine(unaff_x20[2] & 1,HVar4);
  dVar8 = 0.0;
  if (*(double *)(unaff_x20 + 8) != 0.0) {
    dVar8 = *(double *)(unaff_x20 + 8);
  }
  Swift::Hasher::_combine((__uint64)dVar8,HVar4);
  dVar8 = 0.0;
  if (*(double *)(unaff_x20 + 0x10) != 0.0) {
    dVar8 = *(double *)(unaff_x20 + 0x10);
  }
  Swift::Hasher::_combine((__uint64)dVar8,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x18] & 1,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x19] & 1,HVar4);
  uVar9 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar10 = *(undefined8 *)(unaff_x20 + 0x28);
  Swift::Hasher::init();
  HVar2.unknown = auStack_98;
  FUN_1000d7b64(uVar9,uVar10);
  _Var3 = Swift::Hasher::finalize(HVar2);
  Swift::Hasher::_combine(_Var3,HVar4);
  dVar8 = 0.0;
  if (*(double *)(unaff_x20 + 0x30) != 0.0) {
    dVar8 = *(double *)(unaff_x20 + 0x30);
  }
  Swift::Hasher::_combine((__uint64)dVar8,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x38] & 1,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x39] & 1,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x3a] & 1,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x3b] & 1,HVar4);
  Swift::Hasher::_combine(unaff_x20[0x3c] & 1,HVar4);
  if (unaff_x20[0x3d] == 0) {
    pvVar7 = (void *)0xef636973754d2e65;
    pcVar5 = (char *)0x6c7070612e6d6f63;
  }
  else if (unaff_x20[0x3d] == 1) {
    pvVar7 = (void *)0x80000001005a1b70;
    pcVar5 = (char *)0xd000000000000012;
  }
  else {
    pvVar7 = (void *)0xea00000000006564;
    pcVar5 = (char *)0x69576d6574737973;
  }
  SVar12.bridgeObject = pvVar7;
  SVar12.str = pcVar5;
  Swift::String::hash(param_1,SVar12);
  _swift_bridgeObjectRelease(pvVar7);
  return;
}

