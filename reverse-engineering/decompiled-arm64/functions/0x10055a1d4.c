// rea decompile_all
// name: FUN_10055a1d4
// address: 0x10055a1d4
// body: available
// range: 0x10055a1d4-0x10055a33f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10055a1d4(undefined8 *param_1,double *param_2,undefined8 param_3,
                  StringInterpolation param_4)

{
  long lVar1;
  code *pcVar2;
  StringInterpolation SVar3;
  LocalizedStringKey LVar4;
  Text TVar5;
  undefined8 uVar6;
  byte bVar7;
  undefined *puVar8;
  long extraout_x8;
  double dVar9;
  undefined8 uStack_80;
  undefined2 auStack_78 [4];
  undefined1 auStack_70 [16];
  long local_60 [4];
  
  SVar3 = SwiftUI::LocalizedStringKey::StringInterpolation::typeMetadataAccessor();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(SVar3.unknown + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  dVar9 = *param_2;
  SwiftUI::LocalizedStringKey::StringInterpolation::init(0,1);
  SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
            ((String)(ZEXT816(0xe000000000000000) << 0x40),param_4);
  if (0x7fefffffffffffff < (ulong)ABS(dVar9)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10055a338);
    (*pcVar2)();
  }
  if (-9.223372036854778e+18 < dVar9) {
    if (dVar9 < 9.223372036854776e+18) {
      local_60[0] = (long)dVar9;
      SVar3.unknown = (undefined *)0xe400000000000000;
      puVar8 = PTR___type_metadata_for_Swift_Int_100701880;
      SwiftUI::LocalizedStringKey::StringInterpolation::_appendInterpolation
                (local_60,0x646c6c25,0xe400000000000000,PTR___type_metadata_for_Swift_Int_100701880,
                 PTR___protocol_witness_table_for_Swift_Int___SwiftUI__FormatSpecifiable_in_SwiftUI_100700f08
                );
      uVar6 = 0xe000000000000000;
      SwiftUI::LocalizedStringKey::StringInterpolation::appendLiteral
                ((String)(ZEXT816(0xe000000000000000) << 0x40),SVar3);
      bVar7 = (byte)SVar3.unknown;
      LVar4 = SwiftUI::LocalizedStringKey::init((StringInterpolation)(auStack_70 + lVar1));
      *(undefined2 *)((long)auStack_78 + lVar1) = 0x100;
      *(undefined8 *)((long)&uStack_80 + lVar1) = 0;
      bVar7 = bVar7 & 1;
      TVar5 = SwiftUI::Text::_init(LVar4);
      *param_1 = TVar5.unknown;
      param_1[1] = uVar6;
      *(byte *)(param_1 + 2) = bVar7 & 1;
      param_1[3] = puVar8;
      *(undefined2 *)(param_1 + 4) = 1;
      param_1[5] = dVar9;
      *(undefined1 *)(param_1 + 6) = 0;
      param_1[7] = dVar9;
      *(undefined2 *)(param_1 + 8) = 0;
      return;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10055a340);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10055a33c);
  (*pcVar2)();
}

