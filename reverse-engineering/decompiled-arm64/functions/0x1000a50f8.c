// rea decompile_all
// name: FUN_1000a50f8
// address: 0x1000a50f8
// body: available
// range: 0x1000a50f8-0x1000a5223 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_1000a50f8(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined1 auStack_b0 [16];
  undefined8 *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar1 = 0;
  FUN_1000a4310();
  lVar4 = *(long *)(lVar1 + -8);
  lVar1 = *(long *)(lVar4 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uStack_88 = param_1[1];
  local_90 = *param_1;
  uStack_78 = param_1[3];
  uStack_80 = param_1[2];
  local_70 = param_1[4];
  local_60 = local_90;
  uStack_58 = uStack_88;
  uStack_50 = uStack_80;
  uStack_48 = uStack_78;
  FUN_1000a5b70(param_2,auStack_b0 + -(lVar1 + 0xfU & 0xfffffffffffffff0));
  uVar3 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar5 = uVar3 + 0x38 & (uVar3 ^ 0xffffffffffffffff);
  puVar2 = &DAT_10070b068;
  _swift_allocObject(&DAT_10070b068,uVar5 + lVar1,uVar3 | 7);
  *(undefined8 *)(puVar2 + 0x18) = uStack_88;
  *(undefined8 *)(puVar2 + 0x10) = local_90;
  *(undefined8 *)(puVar2 + 0x28) = uStack_78;
  *(undefined8 *)(puVar2 + 0x20) = uStack_80;
  *(undefined8 *)(puVar2 + 0x30) = local_70;
  FUN_1000a5bb8(auStack_b0 + -(lVar1 + 0xfU & 0xfffffffffffffff0),puVar2 + uVar5);
  local_a0 = &local_90;
  FUN_10000988c(&local_60);
  FUN_10000988c(&uStack_50);
  FUN_1000025c4(&DAT_10075f990);
  FUN_100072424();
  SwiftUI::Button::_init();
  return;
}

