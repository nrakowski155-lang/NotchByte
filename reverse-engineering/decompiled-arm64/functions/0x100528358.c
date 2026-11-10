// rea decompile_all
// name: FUN_100528358
// address: 0x100528358
// body: available
// range: 0x100528358-0x10052854f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100528358(long param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *unaff_x20;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_80 [16];
  
  puVar3 = &DAT_10077fe20;
  FUN_1001be828();
  lVar6 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar4 = &DAT_10077fe28;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar7 = (long)(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100741948;
  _swift_allocObject(&DAT_100741948,0x40,7);
  uVar9 = *unaff_x20;
  uVar8 = unaff_x20[3];
  uVar10 = unaff_x20[2];
  *(undefined8 *)(puVar4 + 0x18) = unaff_x20[1];
  *(undefined8 *)(puVar4 + 0x10) = uVar9;
  *(undefined8 *)(puVar4 + 0x28) = uVar8;
  *(undefined8 *)(puVar4 + 0x20) = uVar10;
  uVar9 = unaff_x20[4];
  *(undefined8 *)(puVar4 + 0x38) = unaff_x20[5];
  *(undefined8 *)(puVar4 + 0x30) = uVar9;
  FUN_100528a0c();
  FUN_1001be828(&DAT_10077fe30);
  FUN_100528ac0();
  SwiftUI::Button::_init();
  uVar9 = *unaff_x20;
  uVar10 = unaff_x20[1];
  uVar8 = unaff_x20[2];
  uVar2 = *(undefined1 *)(unaff_x20 + 3);
  FUN_100528c3c(lVar7,uVar9,uVar10,uVar8,uVar2);
  (**(code **)(lVar6 + 8))(auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar3);
  FUN_100575248(uVar9,uVar10,uVar8,uVar2);
  puVar3 = &DAT_10067d118;
  _swift_getKeyPath();
  puVar4 = &DAT_100741970;
  _swift_allocObject(&DAT_100741970,0x11,7);
  puVar4[0x10] = ((byte)uVar9 ^ 0xff) & 1;
  FUN_10023643c(lVar7,param_1,&DAT_10077fe28);
  puVar5 = &DAT_10077fe78;
  FUN_1001be828();
  puVar1 = (undefined8 *)(param_1 + *(int *)(puVar5 + 0x24));
  *puVar1 = puVar3;
  puVar1[1] = FUN_1000945e8;
  puVar1[2] = puVar4;
  FUN_10024dacc(lVar7,&DAT_10077fe28);
  return;
}

