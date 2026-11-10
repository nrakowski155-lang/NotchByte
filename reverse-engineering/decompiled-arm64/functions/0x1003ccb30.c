// rea decompile_all
// name: FUN_1003ccb30
// address: 0x1003ccb30
// body: available
// range: 0x1003ccb30-0x1003cccf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ccb30(long *param_1,ulong param_2,undefined8 param_3,char *param_4,void *param_5)

{
  undefined1 uVar1;
  code *pcVar2;
  long *unaff_x20;
  long lVar3;
  long lVar4;
  String SVar5;
  String SVar6;
  String SVar7;
  String SVar8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  undefined *local_b0;
  long lStack_a8;
  StaticString local_90;
  __uint64 _Stack_88;
  long local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined1 local_50;
  
  lStack_a8 = unaff_x20[1];
  local_b0 = (undefined *)*unaff_x20;
  if ((*(byte *)((long)unaff_x20 + 0x41) & 1) == 0) {
    if (param_2 != 0) {
      local_90.unknown = (undefined *)0x0;
      _Stack_88 = 0xe000000000000000;
      pcVar2 = FUN_10033b85c;
      FUN_10033c8e8();
      FUN_10033c8e8();
      Swift::_StringGuts::grow(0x16,(_StringGuts)pcVar2);
      _swift_bridgeObjectRelease(_Stack_88);
      local_90.unknown = (undefined *)0x207865646e69;
      _Stack_88 = 0xe600000000000000;
      SVar5 = Swift::CustomStringConvertible::get_description();
      SVar7.bridgeObject = param_5;
      SVar7.str = param_4;
      Swift::String::append(SVar5,SVar7);
      _swift_bridgeObjectRelease(SVar5.bridgeObject);
      SVar5.bridgeObject = (void *)0xee0073646e756f62;
      SVar5.str = (char *)0x20666f2074756f20;
      SVar8.bridgeObject = param_5;
      SVar8.str = param_4;
      Swift::String::append(SVar5,SVar8);
      SVar6.bridgeObject = (void *)0x2;
      SVar6.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar6,local_90,_Stack_88,0x5be6f0);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cccf8);
      (*pcVar2)();
    }
    lStack_c8 = unaff_x20[3];
    local_d0 = unaff_x20[2];
    lStack_b8 = unaff_x20[5];
    local_c0 = unaff_x20[4];
    lVar3 = unaff_x20[6];
    lVar4 = unaff_x20[7];
    uVar1 = (undefined1)unaff_x20[8];
    FUN_10033c8e8();
  }
  else {
    if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ccc10);
      (*pcVar2)();
    }
    if (*(ulong *)(local_b0 + 0x10) <= param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ccc14);
      (*pcVar2)();
    }
    uVar1 = local_b0[param_2 * 0x48 + 0x60];
    lStack_c8 = *(long *)(local_b0 + param_2 * 0x48 + 0x38);
    local_d0 = *(long *)(local_b0 + param_2 * 0x48 + 0x30);
    lStack_b8 = *(long *)(local_b0 + param_2 * 0x48 + 0x48);
    local_c0 = *(long *)(local_b0 + param_2 * 0x48 + 0x40);
    lVar4 = *(long *)(local_b0 + param_2 * 0x48 + 0x58);
    lVar3 = *(long *)(local_b0 + param_2 * 0x48 + 0x50);
    lStack_a8 = *(long *)(local_b0 + param_2 * 0x48 + 0x28);
    local_b0 = *(undefined **)(local_b0 + param_2 * 0x48 + 0x20);
    local_90.unknown = local_b0;
    _Stack_88 = lStack_a8;
    local_80 = local_d0;
    lStack_78 = lStack_c8;
    local_70 = local_c0;
    lStack_68 = lStack_b8;
    local_60 = lVar3;
    lStack_58 = lVar4;
    local_50 = uVar1;
    FUN_1003637b8(&local_90);
  }
  param_1[1] = lStack_a8;
  *param_1 = (long)local_b0;
  param_1[3] = lStack_c8;
  param_1[2] = local_d0;
  param_1[5] = lStack_b8;
  param_1[4] = local_c0;
  param_1[6] = lVar3;
  param_1[7] = lVar4;
  *(undefined1 *)(param_1 + 8) = uVar1;
  return;
}

