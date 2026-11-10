// rea decompile_all
// name: FUN_10006442c
// address: 0x10006442c
// body: available
// range: 0x10006442c-0x10006452b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10006442c(undefined8 param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_41;
  undefined8 local_40;
  undefined8 uStack_38;
  
  bVar1 = *param_2;
  uStack_38 = param_3[0xd];
  local_40 = param_3[0xc];
  local_41 = 1;
  puVar2 = &DAT_10075e518;
  FUN_1000025c4(&DAT_10075e518);
  SwiftUI::State::set_wrappedValue((State *)&local_40,&local_41,puVar2);
  if ((bVar1 & 1) == 0) {
    if (DAT_100759b48 != -1) {
      _swift_once(&DAT_100759b48,FUN_1000978ac);
    }
    FUN_100097b1c(DAT_100782ad0);
  }
  puVar2 = &DAT_100707f08;
  _swift_allocObject(&DAT_100707f08,0x80,7);
  uVar3 = param_3[8];
  uVar5 = param_3[0xb];
  uVar4 = param_3[10];
  *(undefined8 *)(puVar2 + 0x58) = param_3[9];
  *(undefined8 *)(puVar2 + 0x50) = uVar3;
  *(undefined8 *)(puVar2 + 0x68) = uVar5;
  *(undefined8 *)(puVar2 + 0x60) = uVar4;
  uVar3 = param_3[0xc];
  *(undefined8 *)(puVar2 + 0x78) = param_3[0xd];
  *(undefined8 *)(puVar2 + 0x70) = uVar3;
  uVar3 = *param_3;
  uVar5 = param_3[3];
  uVar4 = param_3[2];
  *(undefined8 *)(puVar2 + 0x18) = param_3[1];
  *(undefined8 *)(puVar2 + 0x10) = uVar3;
  *(undefined8 *)(puVar2 + 0x28) = uVar5;
  *(undefined8 *)(puVar2 + 0x20) = uVar4;
  uVar5 = param_3[4];
  uVar4 = param_3[7];
  uVar3 = param_3[6];
  *(undefined8 *)(puVar2 + 0x38) = param_3[5];
  *(undefined8 *)(puVar2 + 0x30) = uVar5;
  *(undefined8 *)(puVar2 + 0x48) = uVar4;
  *(undefined8 *)(puVar2 + 0x40) = uVar3;
  FUN_100064588(param_3);
  FUN_10001a294(0x4000000000000000,FUN_100064790,puVar2);
  _swift_release(puVar2);
  return;
}

