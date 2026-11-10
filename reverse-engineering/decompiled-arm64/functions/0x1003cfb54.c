// rea decompile_all
// name: FUN_1003cfb54
// address: 0x1003cfb54
// body: available
// range: 0x1003cfb54-0x1003cfd77 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cfb54(undefined8 *param_1,long param_2,_StringGuts param_3,char *param_4,void *param_5)

{
  StaticString SVar1;
  code *pcVar2;
  undefined8 *unaff_x20;
  String SVar3;
  String SVar4;
  String SVar5;
  String SVar6;
  StaticString local_d0;
  __uint64 _Stack_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 local_90;
  byte local_8f;
  long local_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 uStack_50;
  undefined7 local_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  byte bStack_3f;
  
  local_80 = (undefined *)*unaff_x20;
  local_8f = *(byte *)((long)unaff_x20 + 0x41);
  local_d0.unknown = local_80;
  if ((local_8f & 1) == 0) {
    if (param_2 != 0) {
      local_d0.unknown = (undefined *)0x0;
      _Stack_c8 = 0xe000000000000000;
      uStack_70 = unaff_x20[2];
      uStack_78 = unaff_x20[1];
      local_60 = unaff_x20[4];
      uStack_68 = unaff_x20[3];
      uStack_58 = unaff_x20[5];
      uStack_50 = (undefined1)unaff_x20[6];
      uStack_47 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
      uStack_40 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
      local_4f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
      uStack_48 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
      bStack_3f = local_8f;
      FUN_1003637b8(&local_80);
      Swift::_StringGuts::grow(0x16,param_3);
      _swift_bridgeObjectRelease(_Stack_c8);
      local_d0.unknown = (undefined *)0x207865646e69;
      _Stack_c8 = 0xe600000000000000;
      local_88 = param_2;
      SVar3 = Swift::CustomStringConvertible::get_description();
      SVar5.bridgeObject = param_5;
      SVar5.str = param_4;
      Swift::String::append(SVar3,SVar5);
      _swift_bridgeObjectRelease(SVar3.bridgeObject);
      SVar3.bridgeObject = (void *)0xee0073646e756f62;
      SVar3.str = (char *)0x20666f2074756f20;
      SVar6.bridgeObject = param_5;
      SVar6.str = param_4;
      Swift::String::append(SVar3,SVar6);
      SVar4.bridgeObject = (void *)0x2;
      SVar4.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar4,local_d0,_Stack_c8,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cfd78);
      (*pcVar2)();
    }
    uStack_c0 = unaff_x20[2];
    _Stack_c8 = unaff_x20[1];
    uStack_b0 = unaff_x20[4];
    local_b8 = unaff_x20[3];
    local_a8 = unaff_x20[5];
    uStack_a0 = (undefined1)unaff_x20[6];
    uStack_97 = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x39);
    local_90 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x39) >> 0x38);
    uStack_9f = (undefined7)*(undefined8 *)((long)unaff_x20 + 0x31);
    uStack_98 = (undefined1)((ulong)*(undefined8 *)((long)unaff_x20 + 0x31) >> 0x38);
    uStack_68 = unaff_x20[3];
    uStack_70 = unaff_x20[2];
    uStack_58 = unaff_x20[5];
    local_60 = unaff_x20[4];
    uStack_48 = (undefined1)unaff_x20[7];
    uStack_47 = (undefined7)((ulong)unaff_x20[7] >> 8);
    uStack_50 = (undefined1)unaff_x20[6];
    local_4f = (undefined7)((ulong)unaff_x20[6] >> 8);
    uStack_40 = (undefined1)*(undefined2 *)(unaff_x20 + 8);
    bStack_3f = (byte)((ushort)*(undefined2 *)(unaff_x20 + 8) >> 8);
    uStack_78 = unaff_x20[1];
    local_80 = (undefined *)*unaff_x20;
    FUN_1003637b8(&local_d0);
    FUN_10033c8e8(&local_80,FUN_10033b8f4);
    *unaff_x20 = PTR___swiftEmptyArrayStorage_1007028e8;
    *(undefined1 *)((long)unaff_x20 + 0x41) = 1;
    param_1[5] = local_a8;
    param_1[4] = uStack_b0;
    param_1[7] = CONCAT71(uStack_97,uStack_98);
    param_1[6] = CONCAT71(uStack_9f,uStack_a0);
    *(undefined1 *)(param_1 + 8) = local_90;
    param_1[1] = _Stack_c8;
    *param_1 = local_d0.unknown;
    param_1[3] = local_b8;
    param_1[2] = uStack_c0;
  }
  else {
    _swift_bridgeObjectRetain(local_80);
    FUN_100334a44(param_1,param_2);
    SVar1.unknown = local_d0.unknown;
    local_88 = CONCAT71(local_88._1_7_,1);
    uStack_58 = unaff_x20[5];
    local_60 = unaff_x20[4];
    uStack_48 = (undefined1)unaff_x20[7];
    uStack_47 = (undefined7)((ulong)unaff_x20[7] >> 8);
    uStack_50 = (undefined1)unaff_x20[6];
    local_4f = (undefined7)((ulong)unaff_x20[6] >> 8);
    uStack_40 = (undefined1)*(undefined2 *)(unaff_x20 + 8);
    bStack_3f = (byte)((ushort)*(undefined2 *)(unaff_x20 + 8) >> 8);
    uStack_78 = unaff_x20[1];
    local_80 = (undefined *)*unaff_x20;
    uStack_68 = unaff_x20[3];
    uStack_70 = unaff_x20[2];
    FUN_10033c8e8(&local_80,FUN_10033b8f4);
    *unaff_x20 = SVar1.unknown;
    *(undefined1 *)((long)unaff_x20 + 0x41) = (undefined1)local_88;
  }
  return;
}

