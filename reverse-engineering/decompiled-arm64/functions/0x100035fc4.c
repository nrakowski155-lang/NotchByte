// rea decompile_all
// name: FUN_100035fc4
// address: 0x100035fc4
// body: available
// range: 0x100035fc4-0x1000360f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100035fc4(Hasher param_1,Hasher param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte bVar6;
  char *pcVar7;
  __uint64 _Var8;
  byte *pbVar9;
  String SVar10;
  
  _Var8 = *(__uint64 *)(param_2.unknown + 0x10);
  Swift::Hasher::_combine(_Var8,param_2);
  if (_Var8 != 0) {
    pbVar9 = param_2.unknown + 0x20;
    do {
      bVar6 = *pbVar9;
      puVar1 = (undefined1 *)0xe900000000000073;
      pcVar7 = (char *)0x7070416b63697571;
      if (bVar6 != 5) {
        puVar1 = (undefined1 *)0xe800000000000000;
        pcVar7 = (char *)0x7473694c6f646f74;
      }
      pcVar3 = (char *)0x726f7272696d;
      if (bVar6 != 3) {
        pcVar3 = (char *)0x7365746f6e;
      }
      puVar2 = (undefined1 *)0xe600000000000000;
      if (bVar6 != 3) {
        puVar2 = &DAT_e500000000000000;
      }
      if (bVar6 < 5) {
        puVar1 = puVar2;
        pcVar7 = pcVar3;
      }
      pcVar3 = (char *)0x616964656d;
      if (bVar6 != 1) {
        pcVar3 = (char *)0x74756374726f6873;
      }
      puVar2 = &DAT_e500000000000000;
      if (bVar6 != 1) {
        puVar2 = (undefined1 *)0xe900000000000073;
      }
      pcVar4 = (char *)0x7261646e656c6163;
      if (bVar6 != 0) {
        pcVar4 = pcVar3;
      }
      puVar5 = (undefined1 *)0xe800000000000000;
      if (bVar6 != 0) {
        puVar5 = puVar2;
      }
      if (bVar6 < 3) {
        puVar1 = puVar5;
        pcVar7 = pcVar4;
      }
      SVar10.bridgeObject = puVar1;
      SVar10.str = pcVar7;
      Swift::String::hash(param_1,SVar10);
      _swift_bridgeObjectRelease(puVar1);
      _Var8 = _Var8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (_Var8 != 0);
  }
  return;
}

