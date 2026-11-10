// rea decompile_all
// name: FUN_1004eae7c
// address: 0x1004eae7c
// body: available
// range: 0x1004eae7c-0x1004eb283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1004eae7c(void)

{
  long lVar1;
  StaticString file;
  code *pcVar2;
  Identifier IVar3;
  int iVar4;
  undefined7 extraout_var;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  char *pcVar10;
  void *in_x3;
  long extraout_x8;
  long lVar11;
  undefined1 auVar12 [16];
  String SVar13;
  String SVar14;
  String SVar15;
  undefined8 uStack_50;
  undefined4 auStack_48 [2];
  StaticString local_40;
  char *local_38;
  _StringGuts _Var5;
  
  IVar3 = Foundation::Calendar::Identifier::typeMetadataAccessor();
  _Var5.unknown = (undefined *)CONCAT71(extraout_var,IVar3.value);
  lVar11 = *(long *)(_Var5.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar6 = (long)&local_40 + lVar1;
  pcVar10 = _Var5.unknown;
  (**(code **)(lVar11 + 0x10))(lVar6);
  (**(code **)(lVar11 + 0x58))();
  iVar4 = (int)lVar6;
  if (iVar4 == *(int *)
                PTR___enum_case_for_Foundation_Calendar_Identifier_gregorian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f8
     ) {
    uVar9 = 0xe90000000000006e;
    uVar7 = 0x6169726f67657267;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_buddhist_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9e8
          ) {
    uVar9 = 0xe800000000000000;
    uVar7 = 0x7473696864647562;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_chinese_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9c8
          ) {
    uVar9 = 0xe700000000000000;
    uVar7 = 0x6573656e696863;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_coptic_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9b0
          ) {
    uVar9 = 0xe600000000000000;
    uVar7 = 0x636974706f63;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_ethiopicAmeteMihret_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9a0
          ) {
    uVar9 = 0x80000001005c4020;
    uVar7 = 0xd000000000000013;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_ethiopicAmeteAlem_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd998
          ) {
    uVar9 = 0x80000001005c4000;
    uVar7 = 0xd000000000000011;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_hebrew_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9b8
          ) {
    uVar9 = 0xe600000000000000;
    uVar7 = 0x776572626568;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_iso8601_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9d8
          ) {
    uVar9 = 0xe700000000000000;
    uVar7 = 0x313036386f7369;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_indian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9c0
          ) {
    uVar9 = 0xe600000000000000;
    uVar7 = 0x6e6169646e69;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_islamic_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9d0
          ) {
    uVar9 = 0xe700000000000000;
    uVar7 = 0x63696d616c7369;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_islamicCivil_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd978
          ) {
    uVar9 = 0xec0000006c697669;
    uVar7 = 0x4363696d616c7369;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_japanese_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9f0
          ) {
    uVar9 = 0xe800000000000000;
    uVar7 = 0x6573656e6170616a;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_persian_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd9e0
          ) {
    uVar9 = 0xe700000000000000;
    uVar7 = 0x6e616973726570;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_republicOfChina_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd988
          ) {
    uVar9 = 0xef616e696843664f;
    uVar7 = 0x63696c6275706572;
  }
  else if (iVar4 == *(int *)
                     PTR___enum_case_for_Foundation_Calendar_Identifier_islamicTabular_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd980
          ) {
    uVar9 = 0xee0072616c756261;
    uVar7 = 0x5463696d616c7369;
  }
  else {
    if (iVar4 != *(int *)
                  PTR___enum_case_for_Foundation_Calendar_Identifier_islamicUmmAlQura_Foundation_Calendar_Identifier_Type___>_Foundation_Calendar_Identifier_1006fd990
       ) {
      local_40.unknown = (undefined *)0x0;
      local_38 = (char *)0xe000000000000000;
      Swift::_StringGuts::grow(0x17,_Var5);
      pcVar8 = local_38;
      _swift_bridgeObjectRelease();
      local_40.unknown = (undefined *)0xd000000000000015;
      local_38 = (char *)0x80000001005c3fc0;
      FUN_1004eae7c();
      SVar13.bridgeObject = _Var5.unknown;
      SVar13.str = pcVar8;
      SVar15.bridgeObject = in_x3;
      SVar15.str = pcVar10;
      Swift::String::append(SVar13,SVar15);
      _swift_bridgeObjectRelease(_Var5.unknown);
      pcVar10 = local_38;
      file.unknown = local_40.unknown;
      *(undefined4 *)((long)auStack_48 + lVar1) = 0;
      *(undefined8 *)((long)&uStack_50 + lVar1) = 0x42;
      SVar14.bridgeObject = (void *)0x2;
      SVar14.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar14,file,(__uint64)pcVar10,0x5c3fc0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1004eb284);
      (*pcVar2)();
    }
    uVar9 = 0x80000001005c3fe0;
    uVar7 = 0xd000000000000010;
  }
  auVar12._8_8_ = uVar9;
  auVar12._0_8_ = uVar7;
  return auVar12;
}

