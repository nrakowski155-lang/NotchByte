// rea decompile_all
// name: FUN_100132a8c
// address: 0x100132a8c
// body: available
// range: 0x100132a8c-0x100132cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x000100132bec */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_100132a8c(undefined8 param_1,long param_2,undefined8 param_3,uint param_4,
                  undefined8 param_5)

{
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  LocalizedStringKey LVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  String stringLiteral;
  undefined8 local_80 [2];
  
  puVar4 = &DAT_100768b38;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar3 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar10 = (undefined8 *)((long)local_80 + lVar3);
  puVar5 = &DAT_100768b28;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  lVar11 = (long)puVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_10013626c();
  puVar1 = (ulong *)(param_2 + *(int *)(lVar6 + 0x38));
  uVar12 = *puVar1;
  uVar2 = (undefined1)puVar1[1];
  FUN_10000a1a8(uVar12,uVar2);
  uVar7 = uVar12;
  FUN_100188830(uVar12,uVar2);
  FUN_10000a20c(uVar12,uVar2);
  if ((uVar7 & 1) == 0) {
    *puVar10 = param_1;
    *(undefined8 *)((long)local_80 + lVar3 + 8) = 0x4048000000000000;
    _swift_storeEnumTagMultiPayload(puVar10,puVar4,1);
    FUN_100137234();
    FUN_100137294();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar10);
  }
  else {
    uVar9 = 0xee00676e696e6961;
    stringLiteral.bridgeObject = (void *)0xee00676e696e6961;
    stringLiteral.str = (char *)0x6d655220656d6954;
    LVar8 = SwiftUI::LocalizedStringKey::init(stringLiteral);
    local_80[0] = 0x44455249505845;
    local_80[1] = 0xe700000000000000;
    FUN_100009414();
    (extension_SwiftUI)::SwiftUI::LabeledContent::_init
              (lVar11,LVar8.unknown,uVar9,param_4 & 1,param_5,local_80,
               PTR___type_metadata_for_Swift_String_100701480,LVar8.unknown);
    (**(code **)(lVar13 + 0x10))(puVar10,lVar11,puVar5);
    _swift_storeEnumTagMultiPayload(puVar10,puVar4,0);
    FUN_100137234();
    FUN_100137294();
    (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)puVar10);
    (**(code **)(lVar13 + 8))(lVar11,puVar5);
  }
  return;
}

