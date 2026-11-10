// rea decompile_all
// name: FUN_1000d8f0c
// address: 0x1000d8f0c
// body: available
// range: 0x1000d8f0c-0x1000d9263 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1000d8f0c(double param_1,double param_2,undefined8 param_3,undefined8 param_4,
                    char *param_5,void *param_6)

{
  uint uVar1;
  undefined8 uVar2;
  code *pcVar3;
  CharacterSet CVar4;
  CharacterSet CVar5;
  long extraout_x8;
  CharacterSet in;
  long lVar6;
  ulong uVar7;
  double dVar8;
  String SVar9;
  String SVar10;
  String SVar11;
  String SVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  long local_a0;
  ulong local_98;
  String local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  
  CVar4 = Foundation::CharacterSet::typeMetadataAccessor();
  lVar6 = *(long *)(CVar4.unknown + -8);
  CVar5 = CVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  in.unknown = (undefined *)((long)&local_a0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  dVar8 = Foundation::Date::get_timeIntervalSince1970((Date)CVar5.unknown);
  dVar8 = param_2 * 3600.0 - (dVar8 - param_1);
  if (0x7fefffffffffffff < (ulong)ABS(dVar8)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000d925c);
    (*pcVar3)();
  }
  if (-9.223372036854778e+18 < dVar8) {
    if (dVar8 < 9.223372036854776e+18) {
      uVar7 = (ulong)dVar8;
      local_80 = 0;
      uStack_78 = 0xe000000000000000;
      local_a0 = lVar6;
      if (0x1517f < (long)uVar7) {
        local_98 = uVar7 / 0x15180;
        local_90 = Swift::CustomStringConvertible::get_description();
        SVar12.bridgeObject = (void *)0xe200000000000000;
        SVar12.str = (char *)0x2064;
        SVar13.bridgeObject = param_6;
        SVar13.str = param_5;
        Swift::String::append(SVar12,SVar13);
        CVar5.unknown = local_90.bridgeObject;
        SVar14.bridgeObject = param_6;
        SVar14.str = param_5;
        Swift::String::append(local_90,SVar14);
        _swift_bridgeObjectRelease();
      }
      lVar6 = (long)uVar7 % 0xe10;
      if (0xe0f < (long)uVar7 % 0x15180) {
        local_98 = (ulong)((int)((long)uVar7 % 0x15180) / 0xe10);
        local_90 = Swift::CustomStringConvertible::get_description();
        SVar9.bridgeObject = (void *)0xe200000000000000;
        SVar9.str = (char *)0x2068;
        SVar15.bridgeObject = param_6;
        SVar15.str = param_5;
        Swift::String::append(SVar9,SVar15);
        CVar5.unknown = local_90.bridgeObject;
        SVar16.bridgeObject = param_6;
        SVar16.str = param_5;
        Swift::String::append(local_90,SVar16);
        _swift_bridgeObjectRelease();
      }
      if (0x3b < lVar6) {
        uVar1 = (int)lVar6 + ((uint)((short)lVar6 * -0x7777) >> 0x10);
        local_98 = (ulong)(int)(((int)(uVar1 * 0x10000) >> 0x15) + ((uVar1 & 0x8000) >> 0xf));
        local_90 = Swift::CustomStringConvertible::get_description();
        SVar10.bridgeObject = (void *)0xe200000000000000;
        SVar10.str = &DAT_0000206d;
        SVar17.bridgeObject = param_6;
        SVar17.str = param_5;
        Swift::String::append(SVar10,SVar17);
        CVar5.unknown = local_90.bridgeObject;
        SVar18.bridgeObject = param_6;
        SVar18.str = param_5;
        Swift::String::append(local_90,SVar18);
        _swift_bridgeObjectRelease();
      }
      if (0 < (long)uVar7 % 0x3c) {
        local_98 = (long)uVar7 % 0x3c;
        local_90 = Swift::CustomStringConvertible::get_description();
        SVar11.bridgeObject = (void *)0xe100000000000000;
        SVar11.str = (char *)0x73;
        SVar19.bridgeObject = param_6;
        SVar19.str = param_5;
        Swift::String::append(SVar11,SVar19);
        CVar5.unknown = local_90.bridgeObject;
        SVar20.bridgeObject = param_6;
        SVar20.str = param_5;
        Swift::String::append(local_90,SVar20);
        _swift_bridgeObjectRelease();
      }
      uVar2 = uStack_78;
      local_90.bridgeObject = (void *)uStack_78;
      local_90.str = (char *)local_80;
      Foundation::CharacterSet::get_whitespaces(CVar5);
      FUN_100009414();
      SVar12 = (extension_Foundation)::Swift::StringProtocol::trimmingCharacters(in);
      (**(code **)(local_a0 + 8))(in.unknown,CVar4.unknown);
      _swift_bridgeObjectRelease(uVar2);
      return SVar12;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1000d9264);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x1000d9260);
  (*pcVar3)();
}

