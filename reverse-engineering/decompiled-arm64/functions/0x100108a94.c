// rea decompile_all
// name: FUN_100108a94
// address: 0x100108a94
// body: available
// range: 0x100108a94-0x100108bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100108a94(undefined8 *param_1,HorizontalAlignment param_2)

{
  char cVar1;
  Alignment width;
  undefined1 uVar2;
  HorizontalAlignment HVar3;
  Alignment AVar4;
  _FrameLayout _Var5;
  Animation AVar6;
  long unaff_x20;
  undefined8 uVar7;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined1 auStack_3c0 [296];
  undefined1 local_298;
  undefined1 auStack_290 [288];
  undefined1 auStack_170 [288];
  
  HVar3 = SwiftUI::HorizontalAlignment::get_center(param_2);
  local_298 = 0;
  FUN_100108bfc(&local_4e0);
  _memcpy(auStack_290,&local_4e0,0x120);
  _memcpy(auStack_170,&local_4e0,0x120);
  FUN_100109d60(auStack_290);
  FUN_100109e74(auStack_170);
  _memcpy((void *)((ulong)auStack_3c0 | 7),auStack_290,0x120);
  uVar2 = local_298;
  AVar4.unknown = (undefined *)0x0;
  FUN_1001089dc();
  cVar1 = *(char *)(unaff_x20 + *(int *)(AVar4.unknown + 0x18));
  if (DAT_100759bd8 != -1) {
    AVar4.unknown = (undefined *)&DAT_100759bd8;
    _swift_once(&DAT_100759bd8,FUN_100108658);
  }
  width.unknown = DAT_100782be0.unknown;
  uVar7 = 0x3ff0000000000000;
  if (cVar1 == '\0') {
    uVar7 = 0x3fe0000000000000;
  }
  SwiftUI::Alignment::get_center(AVar4);
  _Var5 = SwiftUI::_FrameLayout::_init(width);
  AVar6 = SwiftUI::Animation::spring(0.5,0.85,0.0,_Var5.unknown);
  *param_1 = HVar3.unknown;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = uVar2;
  _memcpy((void *)((long)param_1 + 0x11),auStack_3c0,0x127);
  param_1[0x27] = uVar7;
  param_1[0x29] = uStack_4d8;
  param_1[0x28] = local_4e0;
  param_1[0x2b] = uStack_4c8;
  param_1[0x2a] = uStack_4d0;
  param_1[0x2d] = uStack_4b8;
  param_1[0x2c] = local_4c0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  param_1[0x2f] = AVar6.unknown;
  *(char *)(param_1 + 0x30) = cVar1;
  return;
}

