// rea decompile_all
// name: FUN_10044f9dc
// address: 0x10044f9dc
// body: available
// range: 0x10044f9dc-0x10044ff07 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044f9dc(undefined8 param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  undefined8 uVar1;
  _StringGuts _Var2;
  undefined8 *unaff_x20;
  long lVar3;
  String SVar4;
  String SVar5;
  String SVar6;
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
  undefined8 local_50;
  undefined8 *local_48;
  
  _Var2.unknown = (undefined *)*unaff_x20;
  if (_Var2.unknown + -0x79e < (undefined *)0x64) {
    lVar3 = unaff_x20[1];
    FUN_10044eb9c();
    if (((ulong)_Var2.unknown & 1) == 0) {
      if ((long)unaff_x20[2] < 1 || lVar3 < (long)unaff_x20[2]) {
        Swift::_StringGuts::grow(0x26,_Var2);
        _swift_bridgeObjectRelease(0xe000000000000000);
        local_50 = 0x2064696c61766e49;
        local_48 = (undefined8 *)0xec00000020796164;
        SVar4 = Swift::CustomStringConvertible::get_description();
        SVar13.bridgeObject = param_4;
        SVar13.str = param_3;
        Swift::String::append(SVar4,SVar13);
        _swift_bridgeObjectRelease(SVar4.bridgeObject);
        SVar4.bridgeObject = (void *)0xea00000000002068;
        SVar4.str = (char *)0x746e6f6d20666f20;
        SVar14.bridgeObject = param_4;
        SVar14.str = param_3;
        Swift::String::append(SVar4,SVar14);
        SVar4 = Swift::CustomStringConvertible::get_description();
        SVar15.bridgeObject = param_4;
        SVar15.str = param_3;
        Swift::String::append(SVar4,SVar15);
        _swift_bridgeObjectRelease(SVar4.bridgeObject);
        SVar7.bridgeObject = (void *)0xec000000656d6954;
        SVar7.str = (char *)0x43545520726f6620;
        SVar16.bridgeObject = param_4;
        SVar16.str = param_3;
        Swift::String::append(SVar7,SVar16);
        uVar1 = 0xa8;
      }
      else if ((ulong)unaff_x20[3] < 0x18) {
        if ((ulong)unaff_x20[4] < 0x3c) {
          if ((ulong)unaff_x20[5] < 0x3e) {
            return;
          }
          Swift::_StringGuts::grow(0x1e,_Var2);
          _swift_bridgeObjectRelease(0xe000000000000000);
          SVar4 = Swift::CustomStringConvertible::get_description();
          SVar17.bridgeObject = param_4;
          SVar17.str = param_3;
          Swift::String::append(SVar4,SVar17);
          _swift_bridgeObjectRelease(SVar4.bridgeObject);
          local_50 = 0xd00000000000001c;
          local_48 = (undefined8 *)0x80000001005c25a0;
          uVar1 = 0xb8;
        }
        else {
          Swift::_StringGuts::grow(0x1d,_Var2);
          _swift_bridgeObjectRelease(0xe000000000000000);
          SVar4 = Swift::CustomStringConvertible::get_description();
          SVar19.bridgeObject = param_4;
          SVar19.str = param_3;
          Swift::String::append(SVar4,SVar19);
          _swift_bridgeObjectRelease(SVar4.bridgeObject);
          local_50 = 0xd00000000000001b;
          local_48 = (undefined8 *)0x80000001005c2580;
          uVar1 = 0xb0;
        }
      }
      else {
        Swift::_StringGuts::grow(0x1b,_Var2);
        _swift_bridgeObjectRelease(0xe000000000000000);
        SVar4 = Swift::CustomStringConvertible::get_description();
        SVar18.bridgeObject = param_4;
        SVar18.str = param_3;
        Swift::String::append(SVar4,SVar18);
        _swift_bridgeObjectRelease(SVar4.bridgeObject);
        local_50 = 0xd000000000000019;
        local_48 = (undefined8 *)0x80000001005c2560;
        uVar1 = 0xac;
      }
    }
    else {
      Swift::_StringGuts::grow(0x27,_Var2);
      _swift_bridgeObjectRelease(0xe000000000000000);
      SVar4 = Swift::CustomStringConvertible::get_description();
      SVar8.bridgeObject = param_4;
      SVar8.str = param_3;
      Swift::String::append(SVar4,SVar8);
      _swift_bridgeObjectRelease(SVar4.bridgeObject);
      SVar5.bridgeObject = (void *)0xe900000000000020;
      SVar5.str = (char *)0x7261657920666f20;
      SVar9.bridgeObject = param_4;
      SVar9.str = param_3;
      Swift::String::append(SVar5,SVar9);
      SVar4 = Swift::CustomStringConvertible::get_description();
      SVar10.bridgeObject = param_4;
      SVar10.str = param_3;
      Swift::String::append(SVar4,SVar10);
      _swift_bridgeObjectRelease(SVar4.bridgeObject);
      SVar6.bridgeObject = (void *)0xec000000656d6954;
      SVar6.str = (char *)0x43545520726f6620;
      SVar11.bridgeObject = param_4;
      SVar11.str = param_3;
      Swift::String::append(SVar6,SVar11);
      local_50 = 0x2064696c61766e49;
      local_48 = (undefined8 *)0xee002068746e6f6d;
      uVar1 = 0xa4;
    }
  }
  else {
    Swift::_StringGuts::grow(0x1b,param_2);
    _swift_bridgeObjectRelease(0xe000000000000000);
    SVar4 = Swift::CustomStringConvertible::get_description();
    SVar12.bridgeObject = param_4;
    SVar12.str = param_3;
    Swift::String::append(SVar4,SVar12);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
    local_50 = 0xd000000000000019;
    local_48 = (undefined8 *)0x80000001005c2540;
    uVar1 = 0x9f;
  }
  FUN_100457f58(local_50,local_48,0xd000000000000017,0x80000001005c1d50,uVar1);
  _swift_bridgeObjectRelease();
  FUN_100431cf4();
  _swift_allocError(&DAT_10073b0e8,local_48,0,0);
  *local_48 = local_50;
  _swift_willThrow();
  return;
}

