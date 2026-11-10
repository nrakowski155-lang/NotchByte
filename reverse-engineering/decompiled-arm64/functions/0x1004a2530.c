// rea decompile_all
// name: FUN_1004a2530
// address: 0x1004a2530
// body: available
// range: 0x1004a2530-0x1004a289f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004a2530(undefined8 *param_1,long param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined1 *puVar6;
  undefined *puVar7;
  Divider DVar8;
  Divider DVar9;
  undefined *puVar10;
  undefined8 *unaff_x20;
  long lVar11;
  undefined1 *puVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  byte bVar16;
  long lVar17;
  undefined1 *puVar18;
  Alignment width;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long alStack_e0 [2];
  undefined1 *local_d0 [3];
  uint local_b4;
  undefined1 *local_b0;
  long local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  if ((long)param_3 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(1,0x1004a2884);
    (*pcVar5)();
  }
  uVar13 = *(ulong *)(param_2 + 0x10);
  if (param_3 < uVar13) {
    param_2 = param_2 + param_3 * 0x20;
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x28);
    bVar16 = *(byte *)(param_2 + 0x30);
    puVar18 = *(undefined1 **)(param_2 + 0x38);
    puVar7 = &DAT_10077a120;
    FUN_1001be828();
    local_a8 = *(long *)(*(long *)(puVar7 + -8) + 0x40);
    puVar12 = (undefined1 *)((long)alStack_e0 - (local_a8 + 0xfU & 0xfffffffffffffff0));
    if (uVar13 - 1 == param_3 || bVar16 == 0) {
      puVar7 = &DAT_10077a128;
      FUN_1001be828();
      (**(code **)(*(long *)(puVar7 + -8) + 0x38))(puVar12,1,1,puVar7);
      _swift_retain(uVar2);
      _swift_retain(uVar3);
      puVar6 = puVar12;
    }
    else {
      puVar7 = &DAT_10077a138;
      local_d0[2] = puVar18;
      local_b4 = (uint)bVar16;
      local_b0 = (undefined1 *)alStack_e0;
      FUN_1001be828();
      lVar11 = (long)puVar12 -
               (*(long *)(*(long *)(puVar7 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
      local_d0[0] = puVar7;
      local_d0[1] = puVar12;
      DVar8 = SwiftUI::Divider::typeMetadataAccessor();
      lVar14 = *(long *)(DVar8.unknown + -8);
      lVar17 = lVar11 - (*(long *)(lVar14 + 0x40) + 0xfU & 0xfffffffffffffff0);
      alStack_e0[1] = lVar11;
      _swift_retain(uVar2);
      _swift_retain(uVar3);
      DVar9 = SwiftUI::Divider::init();
      width.unknown = (undefined *)unaff_x20[2];
      SwiftUI::Alignment::get_center((Alignment)DVar9.unknown);
      SwiftUI::_FrameLayout::_init(width);
      (**(code **)(lVar14 + 0x10))(lVar11,lVar17,DVar8.unknown);
      puVar1 = (undefined8 *)(lVar11 + *(int *)(local_d0[0] + 0x24));
      puVar1[1] = uStack_98;
      *puVar1 = local_a0;
      puVar1[3] = uStack_88;
      puVar1[2] = uStack_90;
      puVar1[5] = uStack_78;
      puVar1[4] = local_80;
      (**(code **)(lVar14 + 8))(lVar17,DVar8.unknown);
      if (DAT_100779e50 != -1) {
        _swift_once(&DAT_100779e50,FUN_1004a2974);
      }
      uVar4 = DAT_100784458;
      uVar15 = unaff_x20[1];
      uStack_68 = unaff_x20[5];
      local_70 = unaff_x20[4];
      puVar7 = &DAT_10073db90;
      _swift_allocObject(&DAT_10073db90,0x40,7);
      uVar19 = *unaff_x20;
      uVar21 = unaff_x20[3];
      uVar20 = unaff_x20[2];
      *(undefined8 *)(puVar7 + 0x18) = unaff_x20[1];
      *(undefined8 *)(puVar7 + 0x10) = uVar19;
      *(undefined8 *)(puVar7 + 0x28) = uVar21;
      *(undefined8 *)(puVar7 + 0x20) = uVar20;
      uVar19 = unaff_x20[4];
      *(undefined8 *)(puVar7 + 0x38) = unaff_x20[5];
      *(undefined8 *)(puVar7 + 0x30) = uVar19;
      FUN_10023643c(lVar11,puVar12,&DAT_10077a138);
      puVar10 = &DAT_10077a128;
      FUN_1001be828();
      puVar1 = (undefined8 *)(puVar12 + *(int *)(puVar10 + 0x24));
      *puVar1 = uVar4;
      puVar1[1] = FUN_1004a2e00;
      puVar1[2] = puVar7;
      _swift_retain(uVar15);
      FUN_100057608(&local_70);
      FUN_10024dacc(lVar11,&DAT_10077a138);
      puVar6 = local_d0[1];
      (**(code **)(*(long *)(puVar10 + -8) + 0x38))(puVar12,0,1,puVar10);
      bVar16 = (byte)local_b4;
      puVar18 = local_d0[2];
    }
    lVar11 = (long)puVar6 - (local_a8 + 0xfU & 0xfffffffffffffff0);
    FUN_10023643c(puVar12,lVar11,&DAT_10077a120);
    *param_1 = uVar2;
    param_1[1] = uVar3;
    *(byte *)(param_1 + 2) = bVar16;
    param_1[3] = puVar18;
    puVar7 = &DAT_10077a130;
    FUN_1001be828();
    FUN_10023643c(lVar11,(long)param_1 + (long)*(int *)(puVar7 + 0x30),&DAT_10077a120);
    _swift_retain(uVar2);
    _swift_retain(uVar3);
    FUN_10024dacc(puVar12,&DAT_10077a120);
    FUN_10024dacc(lVar11,&DAT_10077a120);
    _swift_release(uVar3);
    _swift_release(uVar2);
    return;
  }
                    /* WARNING: Does not return */
  pcVar5 = (code *)SoftwareBreakpoint(1,0x1004a2888);
  (*pcVar5)();
}

