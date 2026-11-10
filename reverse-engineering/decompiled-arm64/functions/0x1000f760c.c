// rea decompile_all
// name: FUN_1000f760c
// address: 0x1000f760c
// body: available
// range: 0x1000f760c-0x1000f780b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f760c(undefined8 *param_1,long *param_2,long param_3,undefined *param_4)

{
  char *pcVar1;
  long lVar2;
  code *pcVar3;
  StringInterpolation SVar4;
  char *pcVar5;
  LocalizedStringKey LVar6;
  Text TVar7;
  undefined8 uVar8;
  byte bVar9;
  StringInterpolation SVar10;
  undefined *puVar11;
  long extraout_x8;
  void *pvVar12;
  long lVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  undefined8 uStack_90;
  undefined2 auStack_88 [4];
  undefined1 auStack_80 [9];
  undefined4 local_77;
  undefined3 uStack_73;
  undefined8 local_60;
  void *pvStack_58;
  
  SVar10.unknown = param_4;
  SVar4 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar4.unknown + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar13 = *param_2;
  if (lVar13 == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000f7808);
    (*pcVar3)();
  }
  if ((param_3 == -0x8000000000000000) && (lVar13 == -1)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000f780c);
    (*pcVar3)();
  }
  pcVar5 = (char *)0x0;
  if (lVar13 != 0) {
    pcVar5 = (char *)(param_3 / lVar13);
  }
  SwiftUI::LocalizedStringKey::StringInterpolation::init(0,2);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar10);
  SVar10.unknown = (undefined *)0xe400000000000000;
  puVar11 = PTR___type_metadata_for_Swift_Int_100701880;
  local_60 = pcVar5;
  SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
            (&local_60,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
             PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
            );
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar10);
  if (*(ulong *)(param_4 + 0x10) < 5) {
    local_60 = (char *)0x6e6d756c6f4320;
    pvStack_58 = (void *)0xe700000000000000;
    pcVar1 = (char *)0x73;
    if ((long)pcVar5 < 2) {
      pcVar1 = (char *)0x0;
    }
    pvVar12 = (void *)0xe100000000000000;
    if ((long)pcVar5 < 2) {
      pvVar12 = (void *)0xe000000000000000;
    }
    SVar14.bridgeObject = pvVar12;
    SVar14.str = pcVar1;
    SVar16.bridgeObject = puVar11;
    SVar16.str = SVar10.unknown;
    Swift::String::append(SVar14,SVar16);
    _swift_bridgeObjectRelease(pvVar12);
    pcVar5 = local_60;
    pvVar12 = pvStack_58;
  }
  else {
    pcVar5 = (char *)0x0;
    pvVar12 = (void *)0xe000000000000000;
  }
  SVar15.bridgeObject = pvVar12;
  SVar15.str = pcVar5;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendInterpolation(SVar15,SVar10);
  _swift_bridgeObjectRelease(pvVar12);
  uVar8 = 0xe000000000000000;
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar10);
  bVar9 = (byte)SVar10.unknown;
  LVar6 = SwiftUI::LocalizedStringKey::init((StringInterpolation)(auStack_80 + lVar2));
  *(undefined2 *)((long)auStack_88 + lVar2) = 0x100;
  *(undefined8 *)((long)&uStack_90 + lVar2) = 0;
  bVar9 = bVar9 & 1;
  TVar7 = SwiftUI::Text::_init(LVar6);
  *param_1 = TVar7.unknown;
  param_1[1] = uVar8;
  *(byte *)(param_1 + 2) = bVar9 & 1;
  *(undefined4 *)((long)param_1 + 0x11) = (undefined4)local_60;
  *(undefined4 *)((long)param_1 + 0x14) = local_60._3_4_;
  param_1[3] = puVar11;
  param_1[4] = (double)lVar13;
  *(undefined1 *)(param_1 + 5) = 0;
  *(uint *)((long)param_1 + 0x2c) = CONCAT31(uStack_73,local_77._3_1_);
  *(undefined4 *)((long)param_1 + 0x29) = local_77;
  param_1[6] = (double)lVar13;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((long)param_1 + 0x39) = 0;
  return;
}

