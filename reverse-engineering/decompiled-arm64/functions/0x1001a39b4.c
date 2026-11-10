// rea decompile_all
// name: FUN_1001a39b4
// address: 0x1001a39b4
// body: available
// range: 0x1001a39b4-0x1001a3bb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001a39b4(long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *unaff_x20;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_d0 [16];
  undefined8 *local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  puVar2 = &DAT_10076b808;
  FUN_1000025c4();
  lVar7 = *(long *)(puVar2 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar3 = &DAT_10076b810;
  FUN_1000025c4();
  lVar8 = *(long *)(puVar3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar6 = (long)(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
          (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  uStack_88 = unaff_x20[5];
  local_90 = unaff_x20[4];
  uStack_78 = unaff_x20[7];
  uStack_80 = unaff_x20[6];
  local_70 = unaff_x20[8];
  uStack_a8 = unaff_x20[1];
  local_b0 = *unaff_x20;
  uStack_98 = unaff_x20[3];
  uStack_a0 = unaff_x20[2];
  local_c0 = &local_b0;
  _swift_retain(uStack_80);
  FUN_1000025c4(&DAT_10076b818);
  FUN_1001a3bbc();
  SwiftUI::Button::_init();
  local_b8 = 0x3feb333333333333;
  puVar4 = &DAT_10076b870;
  FUN_100009b40(&DAT_10076b870,&DAT_10076b808,
                PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90);
  puVar5 = puVar4;
  FUN_1000096e8();
  (extension_SwiftUI)::SwiftUI::View::_buttonStyle
            (lVar6,&local_b8,puVar2,&DAT_100716658,puVar4,puVar5);
  (**(code **)(lVar7 + 8))(auStack_d0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar2);
  puVar2 = &DAT_100716238;
  _swift_allocObject(&DAT_100716238,0x58,7);
  *(undefined8 *)(puVar2 + 0x38) = uStack_88;
  *(undefined8 *)(puVar2 + 0x30) = local_90;
  *(undefined8 *)(puVar2 + 0x48) = uStack_78;
  *(undefined8 *)(puVar2 + 0x40) = uStack_80;
  *(undefined8 *)(puVar2 + 0x50) = local_70;
  *(undefined8 *)(puVar2 + 0x18) = uStack_a8;
  *(undefined8 *)(puVar2 + 0x10) = local_b0;
  *(undefined8 *)(puVar2 + 0x28) = uStack_98;
  *(undefined8 *)(puVar2 + 0x20) = uStack_a0;
  (**(code **)(lVar8 + 0x10))(param_1,lVar6,puVar3);
  puVar4 = &DAT_10076b878;
  FUN_1000025c4();
  iVar1 = *(int *)(puVar4 + 0x24);
  *(undefined8 *)(param_1 + iVar1) = FUN_1001a3f10;
  ((undefined8 *)(param_1 + iVar1))[1] = puVar2;
  FUN_10004eacc(&local_b0);
  (**(code **)(lVar8 + 8))(lVar6,puVar3);
  return;
}

