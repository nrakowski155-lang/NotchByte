// rea decompile_all
// name: FUN_1000f960c
// address: 0x1000f960c
// body: available
// range: 0x1000f960c-0x1000f9aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000f9870 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000f960c(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  LocalizedStringKey LVar5;
  Text TVar6;
  Alignment AVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  String stringLiteral;
  ulong auStack_1b0 [10];
  undefined *apuStack_160 [22];
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  
  puVar1 = &DAT_100766330;
  apuStack_160[2] = (undefined *)param_3;
  apuStack_160[4] = (undefined *)param_1;
  FUN_1000025c4();
  lVar16 = *(long *)(puVar1 + -8);
  apuStack_160[5] = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  lVar15 = (long)apuStack_160 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100766338;
  FUN_1000025c4();
  apuStack_160[3] = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar14 = (undefined8 *)(lVar15 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0));
  uVar9 = *param_2;
  uVar8 = param_2[1];
  uVar17 = param_2[2];
  uVar18 = (ulong)*(byte *)(param_2 + 3);
  FUN_1000fa9f4();
  uVar13 = uVar17;
  uVar11 = uVar18;
  FUN_10049b258(&local_90,uVar9,uVar8,uVar17,uVar18,&DAT_100713490,puVar1);
  uVar10 = (uint)uVar13;
  lVar12 = *(long *)(CONCAT71(uStack_7f,local_80) + 0x10);
  _swift_bridgeObjectRelease();
  if (lVar12 == 0) {
    uVar8 = 0x80000001005a69b0;
    stringLiteral.bridgeObject = (void *)0x80000001005a69b0;
    stringLiteral.str = (char *)0xd000000000000015;
    LVar5 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    *(undefined2 *)(puVar14 + -1) = 0x100;
    puVar14[-2] = 0;
    uVar10 = uVar10 & 1;
    TVar6 = SwiftUI::Text::_init(LVar5);
    uVar9 = uVar8;
    AVar7 = SwiftUI::Alignment::get_center(TVar6.unknown);
    puVar14[-1] = uVar11;
    *(char *)(puVar14 + -2) = (char)(uVar10 & 1);
    puVar14[-4] = TVar6.unknown;
    puVar14[-3] = uVar8;
    puVar14[-6] = AVar7.unknown;
    puVar14[-5] = uVar9;
    *(undefined1 *)(puVar14 + -7) = 1;
    puVar14[-8] = 0;
    *(undefined1 *)(puVar14 + -9) = 1;
    puVar14[-10] = 0;
    FUN_1000c00f4(apuStack_160 + 7,0,1,0,1,0x7ff0000000000000,0,0x4069000000000000,0);
    FUN_10000e010(TVar6.unknown,uVar8,uVar10 & 1);
    _swift_bridgeObjectRelease(uVar11);
    puVar14[0xd] = apuStack_160[0x14];
    puVar14[0xc] = apuStack_160[0x13];
    puVar14[0xf] = uStack_b0;
    puVar14[0xe] = apuStack_160[0x15];
    puVar14[0x11] = uStack_a0;
    puVar14[0x10] = local_a8;
    puVar14[5] = apuStack_160[0xc];
    puVar14[4] = apuStack_160[0xb];
    puVar14[7] = apuStack_160[0xe];
    puVar14[6] = apuStack_160[0xd];
    puVar14[9] = apuStack_160[0x10];
    puVar14[8] = apuStack_160[0xf];
    puVar14[0xb] = apuStack_160[0x12];
    puVar14[10] = apuStack_160[0x11];
    puVar14[1] = apuStack_160[8];
    *puVar14 = apuStack_160[7];
    puVar14[3] = apuStack_160[10];
    puVar14[2] = apuStack_160[9];
    puVar14[0x12] = 0x3fe0000000000000;
    _swift_storeEnumTagMultiPayload(puVar14,apuStack_160[3],0);
    FUN_1000025c4(&DAT_100766358);
    FUN_100009990(&DAT_100766360,&DAT_100766358,FUN_100043604,
                  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
                 );
    FUN_1000fb48c(&DAT_100766368,&DAT_100766330,FUN_1000fac7c);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
  }
  else {
    FUN_10049b258(&local_90,uVar9,uVar8,uVar17,uVar18,&DAT_100713490,puVar1);
    FUN_10008b0fc();
    _swift_bridgeObjectRelease(CONCAT71(uStack_7f,local_80));
    puVar1 = &DAT_10061c780;
    _swift_getKeyPath();
    uVar13 = param_2[4];
    uStack_88 = param_2[6];
    local_90 = param_2[5];
    local_80 = *(undefined1 *)(param_2 + 7);
    puVar2 = &DAT_10070e7e8;
    apuStack_160[1] = puVar1;
    _swift_allocObject(&DAT_10070e7e8,0x51,7);
    *(undefined **)(puVar2 + 0x10) = apuStack_160[2];
    uVar19 = *param_2;
    uVar21 = param_2[3];
    uVar20 = param_2[2];
    *(undefined8 *)(puVar2 + 0x20) = param_2[1];
    *(undefined8 *)(puVar2 + 0x18) = uVar19;
    *(undefined8 *)(puVar2 + 0x30) = uVar21;
    *(undefined8 *)(puVar2 + 0x28) = uVar20;
    uVar19 = param_2[4];
    *(undefined8 *)(puVar2 + 0x40) = param_2[5];
    *(undefined8 *)(puVar2 + 0x38) = uVar19;
    uVar19 = *(undefined8 *)((long)param_2 + 0x29);
    *(undefined8 *)(puVar2 + 0x49) = *(undefined8 *)((long)param_2 + 0x31);
    *(undefined8 *)(puVar2 + 0x41) = uVar19;
    puVar1 = &DAT_10070e810;
    _swift_allocObject(&DAT_10070e810,0x20,7);
    *(code **)(puVar1 + 0x10) = FUN_1000fac18;
    *(undefined **)(puVar1 + 0x18) = puVar2;
    _swift_retain(uVar9);
    FUN_10001d688(uVar8,uVar17,uVar18);
    _swift_retain(uVar13);
    FUN_100043584(&local_90);
    puVar2 = &DAT_100766340;
    FUN_1000025c4(&DAT_100766340);
    puVar3 = &DAT_100766348;
    FUN_100009b40(&DAT_100766348,&DAT_100766340,
                  PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728);
    puVar4 = puVar3;
    FUN_1000fac7c();
    puVar14[-2] = puVar4;
    (extension_SwiftUI)::SwiftUI::ForEach::_init
              (lVar15,puVar4,apuStack_160[1],FUN_1000fac24,puVar1,puVar2,&DAT_10070e9f8,puVar3,
               PTR___protocol_witness_table_for_Swift_String___Swift_Hashable_in_Swift_100701490);
    puVar1 = apuStack_160[5];
    (**(code **)(lVar16 + 0x10))(puVar14,lVar15,apuStack_160[5]);
    _swift_storeEnumTagMultiPayload(puVar14,apuStack_160[3],1);
    FUN_1000025c4(&DAT_100766358);
    FUN_100009990(&DAT_100766360,&DAT_100766358,FUN_100043604,
                  PTR___protocol_witness_table_for_SwiftUI__OpacityEffect___SwiftUI_ViewModifier_in_SwiftUI_1006ff900
                 );
    FUN_1000fb48c(&DAT_100766368,&DAT_100766330,FUN_1000fac7c);
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar14);
    (**(code **)(lVar16 + 8))(lVar15,puVar1);
  }
  return;
}

