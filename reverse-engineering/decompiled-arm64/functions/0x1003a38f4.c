// rea decompile_all
// name: FUN_1003a38f4
// address: 0x1003a38f4
// body: available
// range: 0x1003a38f4-0x1003a3a1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a38f4(__int64 param_1,Hasher param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  Hasher HVar6;
  undefined8 *unaff_x20;
  undefined1 auStack_88 [72];
  
  uVar1 = *unaff_x20;
  uVar3 = unaff_x20[1];
  uVar2 = unaff_x20[2];
  uVar4 = unaff_x20[3];
  bVar5 = *(byte *)(unaff_x20 + 4);
  Swift::Hasher::init(param_1);
  if (bVar5 < 2) {
    if (bVar5 == 0) {
      Swift::Hasher::_combine(0,param_2);
      HVar6.unknown = auStack_88;
      thunk_FUN_100442c84(HVar6.unknown,uVar1,uVar3,uVar2,uVar4);
    }
    else {
      Swift::Hasher::_combine(1,param_2);
      HVar6.unknown = auStack_88;
      thunk_FUN_100442c84(HVar6.unknown,uVar1,uVar3,uVar2,uVar4);
    }
  }
  else if (bVar5 == 2) {
    Swift::Hasher::_combine(2,param_2);
    HVar6.unknown = auStack_88;
    thunk_FUN_100442c84(HVar6.unknown,uVar1,uVar3,uVar2,uVar4);
  }
  else if (bVar5 == 3) {
    Swift::Hasher::_combine(3,param_2);
    HVar6.unknown = auStack_88;
    FUN_100442c84(HVar6.unknown,uVar1,uVar3,uVar2,uVar4);
  }
  else {
    Swift::Hasher::_combine(4,param_2);
    HVar6.unknown = auStack_88;
    thunk_FUN_100442c84(HVar6.unknown,uVar1,uVar3,uVar2,uVar4);
  }
  Swift::Hasher::_finalize(HVar6);
  return;
}

