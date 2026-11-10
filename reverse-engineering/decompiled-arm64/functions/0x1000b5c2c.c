// rea decompile_all
// name: FUN_1000b5c2c
// address: 0x1000b5c2c
// body: available
// range: 0x1000b5c2c-0x1000b5f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001000b5dd4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_1000b5c2c(undefined8 param_1,long *param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  Storage storage;
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  Text TVar4;
  Storage SVar5;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar6;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar7;
  long lVar8;
  undefined8 *puVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long local_f0 [2];
  undefined8 local_e0;
  undefined *apuStack_d8 [3];
  long local_c0;
  long local_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  local_b8 = *(long *)(param_3 + -8);
  local_e0 = param_4;
  apuStack_d8[0] = (undefined *)param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_b8 + 0x40));
  lVar8 = (long)local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar8 - extraout_x12;
  puVar1 = &DAT_10075f070;
  FUN_1000025c4();
  local_f0[1] = *(long *)(puVar1 + -8);
  apuStack_d8[1] = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f0[1] + 0x40));
  lVar12 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100764048;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  puVar9 = (undefined8 *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar2 = &DAT_100764030;
  FUN_1000025c4();
  apuStack_d8[2] = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar6 = (long)puVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_c0 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar6 = lVar6 - extraout_x12_00;
  lVar14 = param_2[3];
  lVar13 = param_2[2];
  storage.value = (__int8)puVar9;
  local_70 = lVar13;
  lStack_68 = lVar14;
  if (lVar14 == 0) {
    local_80 = *param_2;
    lVar12 = param_2[1];
    lStack_78 = lVar12;
    FUN_100009414();
    _swift_bridgeObjectRetain(lVar12);
    puVar2 = PTR___type_metadata_for_Swift_String_100701480;
    SVar5.value = storage.value;
    TVar4 = SwiftUI::Text::_init();
    *puVar9 = TVar4.unknown;
    puVar9[1] = puVar2;
    *(byte *)(puVar9 + 2) = SVar5.value & 1;
    puVar9[3] = param_5;
    _swift_storeEnumTagMultiPayload(puVar9,puVar1,1);
    FUN_1000b60a0();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
  }
  else {
    lStack_78 = param_2[1];
    local_80 = *param_2;
    lStack_88 = param_2[1];
    local_90 = *param_2;
    local_f0[0] = lVar11;
    FUN_10000988c(&local_70);
    plVar3 = &local_80;
    FUN_10000988c(plVar3);
    FUN_100009414();
    lVar11 = local_f0[0];
    (extension_SwiftUI)::SwiftUI::Label::_init
              (lVar12,plVar3,lVar13,lVar14,PTR___type_metadata_for_Swift_String_100701480,plVar3);
    puVar2 = apuStack_d8[1];
    lVar13 = local_f0[1];
    (**(code **)(local_f0[1] + 0x10))(puVar9,lVar12,apuStack_d8[1]);
    _swift_storeEnumTagMultiPayload(puVar9,puVar1,0);
    FUN_1000b60a0();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init(storage);
    (**(code **)(lVar13 + 8))(lVar12,puVar2);
  }
  (*(code *)param_2[6])(lVar8);
  lVar12 = local_b8;
  pcVar7 = *(code **)(local_b8 + 0x10);
  (*pcVar7)(lVar11,lVar8,param_3);
  pcVar10 = *(code **)(lVar12 + 8);
  (*pcVar10)(lVar8,param_3);
  lVar12 = local_c0;
  FUN_1000b60e8(lVar6,local_c0);
  local_90 = lVar12;
  lVar13 = lVar8;
  (*pcVar7)(lVar8,lVar11,param_3);
  local_a0 = apuStack_d8[2];
  lStack_98 = param_3;
  lStack_88 = lVar8;
  FUN_1000b6130();
  uStack_a8 = local_e0;
  local_b0 = lVar13;
  FUN_1000b5598(apuStack_d8[0],&local_90,2,&local_a0,&local_b0);
  (*pcVar10)(lVar11,param_3);
  FUN_1000b61a0(lVar6);
  (*pcVar10)(lVar8,param_3);
  FUN_1000b61a0(lVar12);
  return;
}

