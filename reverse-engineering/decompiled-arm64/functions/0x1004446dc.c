// rea decompile_all
// name: FUN_1004446dc
// address: 0x1004446dc
// body: available
// range: 0x1004446dc-0x100444cab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004446dc(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  _StringGuts _Var4;
  undefined8 *unaff_x20;
  long lVar5;
  double dVar6;
  String SVar7;
  String SVar8;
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
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  undefined8 local_50;
  undefined8 *local_48;
  
  _Var4.unknown = (undefined *)*unaff_x20;
  if ((ulong)_Var4.unknown >> 4 < 0x271) {
    lVar5 = unaff_x20[1];
    FUN_10044eb9c();
    if (((ulong)_Var4.unknown & 1) == 0) {
      if ((long)unaff_x20[2] < 1 || lVar5 < (long)unaff_x20[2]) {
        local_50 = 0;
        local_48 = (undefined8 *)0xe000000000000000;
        Swift::_StringGuts::grow(0x2e,_Var4);
        _swift_bridgeObjectRelease(local_48);
        local_50 = 0x2064696c61766e49;
        local_48 = (undefined8 *)0xec00000020796164;
        SVar7 = Swift::CustomStringConvertible::get_description();
        SVar17.bridgeObject = param_4;
        SVar17.str = param_3;
        Swift::String::append(SVar7,SVar17);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        SVar10.bridgeObject = (void *)0xea00000000002068;
        SVar10.str = (char *)0x746e6f6d20666f20;
        SVar18.bridgeObject = param_4;
        SVar18.str = param_3;
        Swift::String::append(SVar10,SVar18);
        SVar7 = Swift::CustomStringConvertible::get_description();
        SVar19.bridgeObject = param_4;
        SVar19.str = param_3;
        Swift::String::append(SVar7,SVar19);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        SVar11.bridgeObject = (void *)0x80000001005c21e0;
        SVar11.str = (char *)0xd000000000000014;
        SVar20.bridgeObject = param_4;
        SVar20.str = param_3;
        Swift::String::append(SVar11,SVar20);
        uVar3 = 0xf8;
      }
      else if ((ulong)unaff_x20[3] < 0x18) {
        if ((ulong)unaff_x20[4] < 0x3c) {
          if ((ulong)unaff_x20[5] < 0x3e) {
            dVar6 = (double)unaff_x20[6];
            if ((0.0 <= dVar6) && (dVar6 < 1.0)) {
              return;
            }
            local_50 = 0;
            local_48 = (undefined8 *)0xe000000000000000;
            Swift::_StringGuts::grow(0x31,_Var4);
            SVar7.bridgeObject = (void *)0x80000001005c2260;
            SVar7.str = (char *)0xd00000000000002f;
            SVar24.bridgeObject = param_4;
            SVar24.str = param_3;
            Swift::String::append(SVar7,SVar24);
            double::_write((undefined *)&local_50,dVar6);
            uVar3 = 0x10f;
          }
          else {
            local_50 = 0;
            local_48 = (undefined8 *)0xe000000000000000;
            Swift::_StringGuts::grow(0x22,_Var4);
            _swift_bridgeObjectRelease(local_48);
            local_50 = 0xd000000000000020;
            local_48 = (undefined8 *)0x80000001005c2290;
            SVar7 = Swift::CustomStringConvertible::get_description();
            SVar21.bridgeObject = param_4;
            SVar21.str = param_3;
            Swift::String::append(SVar7,SVar21);
            _swift_bridgeObjectRelease(SVar7.bridgeObject);
            uVar3 = 0x10a;
          }
        }
        else {
          local_50 = 0;
          local_48 = (undefined8 *)0xe000000000000000;
          Swift::_StringGuts::grow(0x25,_Var4);
          _swift_bridgeObjectRelease(local_48);
          local_50 = 0xd000000000000023;
          local_48 = (undefined8 *)0x80000001005c2230;
          SVar7 = Swift::CustomStringConvertible::get_description();
          SVar23.bridgeObject = param_4;
          SVar23.str = param_3;
          Swift::String::append(SVar7,SVar23);
          _swift_bridgeObjectRelease(SVar7.bridgeObject);
          uVar3 = 0x102;
        }
      }
      else {
        local_50 = 0;
        local_48 = (undefined8 *)0xe000000000000000;
        Swift::_StringGuts::grow(0x23,_Var4);
        _swift_bridgeObjectRelease(local_48);
        local_50 = 0xd000000000000021;
        local_48 = (undefined8 *)0x80000001005c2200;
        SVar7 = Swift::CustomStringConvertible::get_description();
        SVar22.bridgeObject = param_4;
        SVar22.str = param_3;
        Swift::String::append(SVar7,SVar22);
        _swift_bridgeObjectRelease(SVar7.bridgeObject);
        uVar3 = 0xfe;
      }
    }
    else {
      local_50 = 0;
      local_48 = (undefined8 *)0xe000000000000000;
      Swift::_StringGuts::grow(0x2f,_Var4);
      _swift_bridgeObjectRelease(local_48);
      local_50 = 0x2064696c61766e49;
      local_48 = (undefined8 *)0xee002068746e6f6d;
      SVar7 = Swift::CustomStringConvertible::get_description();
      SVar13.bridgeObject = param_4;
      SVar13.str = param_3;
      Swift::String::append(SVar7,SVar13);
      _swift_bridgeObjectRelease(SVar7.bridgeObject);
      SVar8.bridgeObject = (void *)0xe900000000000020;
      SVar8.str = (char *)0x7261657920666f20;
      SVar14.bridgeObject = param_4;
      SVar14.str = param_3;
      Swift::String::append(SVar8,SVar14);
      SVar7 = Swift::CustomStringConvertible::get_description();
      SVar15.bridgeObject = param_4;
      SVar15.str = param_3;
      Swift::String::append(SVar7,SVar15);
      _swift_bridgeObjectRelease(SVar7.bridgeObject);
      SVar9.bridgeObject = (void *)0x80000001005c21e0;
      SVar9.str = (char *)0xd000000000000014;
      SVar16.bridgeObject = param_4;
      SVar16.str = param_3;
      Swift::String::append(SVar9,SVar16);
      uVar3 = 0xf2;
    }
  }
  else {
    local_50 = 0;
    local_48 = (undefined8 *)0xe000000000000000;
    Swift::_StringGuts::grow(0x23,param_2);
    _swift_bridgeObjectRelease(local_48);
    local_50 = 0xd000000000000021;
    local_48 = (undefined8 *)0x80000001005c22c0;
    SVar7 = Swift::CustomStringConvertible::get_description();
    SVar12.bridgeObject = param_4;
    SVar12.str = param_3;
    Swift::String::append(SVar7,SVar12);
    _swift_bridgeObjectRelease(SVar7.bridgeObject);
    uVar3 = 0xed;
  }
  puVar2 = local_48;
  uVar1 = local_50;
  FUN_100457f58(local_50,local_48,0xd00000000000001f,0x80000001005c0310,uVar3);
  _swift_bridgeObjectRelease();
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
  *puVar2 = uVar1;
  _swift_willThrow();
  return;
}

