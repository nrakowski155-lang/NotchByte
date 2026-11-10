// rea decompile_all
// name: FUN_100290fc0
// address: 0x100290fc0
// body: available
// range: 0x100290fc0-0x100291293 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_100290fc0(UTF8View param_1,ulong param_2,UTF8View param_3,ulong param_4,Index param_5,
             Index param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  Index IVar2;
  Index IVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  Index IVar7;
  __int64 _Var8;
  undefined8 uVar9;
  undefined8 uVar10;
  UTF8View UVar11;
  Index IVar12;
  undefined1 auVar13 [16];
  
  if ((ulong)param_6._byteNumber >> 0xe < (ulong)param_5._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100291260);
    (*pcVar1)();
  }
  FUN_100291794(param_5._byteNumber,param_6._byteNumber,param_5._byteNumber,param_6._byteNumber,
                param_7,param_8);
  if ((param_2 >> 0x3c & 1) == 0) {
    uVar5 = (ulong)param_1.unknown & 0xffffffffffff;
    if ((param_2 & 0x2000000000000000) != 0) {
      uVar5 = param_2 >> 0x38 & 0xf;
    }
    if ((param_4 >> 0x3c & 1) == 0) goto LAB_100291040;
LAB_100291274:
    UVar11.unknown = (undefined *)Swift::String::UTF8View::_foreignCount(param_3);
  }
  else {
    uVar5 = Swift::String::UTF8View::_foreignCount(param_1);
    if ((param_4 >> 0x3c & 1) != 0) goto LAB_100291274;
LAB_100291040:
    UVar11.unknown = param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      UVar11.unknown = (undefined *)(param_4 >> 0x38 & 0xf);
    }
  }
  if ((long)uVar5 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x10029128c);
    (*pcVar1)();
  }
  _swift_bridgeObjectRetain_n(param_8,2);
  IVar12._byteNumber = param_5._byteNumber;
  uVar6 = uVar5;
  Swift::Substring::UTF8View::_index(param_5,uVar5,param_6,(UTF8View)param_5._byteNumber);
  IVar7._byteNumber = param_6._byteNumber;
  if ((uVar6 & 1) == 0) {
    IVar7._byteNumber = IVar12._byteNumber;
  }
  if ((ulong)IVar7._byteNumber >> 0xe < (ulong)param_5._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100291290);
    (*pcVar1)();
  }
  IVar2._byteNumber = param_5._byteNumber;
  FUN_100291794(param_5._byteNumber,IVar7._byteNumber,param_5._byteNumber,param_6._byteNumber,
                param_7,param_8);
  _swift_bridgeObjectRetain(param_8);
  IVar3._byteNumber = param_5._byteNumber;
  Swift::Substring::UTF8View::_index(param_5,uVar5,param_6,(UTF8View)param_5._byteNumber);
  IVar12._byteNumber = param_6._byteNumber;
  if ((uVar5 & 1) == 0) {
    IVar12._byteNumber = IVar3._byteNumber;
  }
  if ((ulong)param_6._byteNumber >> 0xe < (ulong)IVar12._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100291294);
    (*pcVar1)();
  }
  FUN_100291794(IVar12._byteNumber,param_6._byteNumber,param_5._byteNumber,param_6._byteNumber,
                param_7,param_8);
  _swift_bridgeObjectRelease(param_8);
  puVar4 = UVar11.unknown;
  uVar5 = IVar12._byteNumber;
  _Var8 = param_6._byteNumber;
  uVar9 = param_7;
  FUN_10027c3b4();
  uVar10 = param_7;
  FUN_10027c67c(UVar11.unknown,IVar12._byteNumber,param_6._byteNumber,param_7,param_8);
  _swift_bridgeObjectRetain(param_8);
  _swift_bridgeObjectRetain(uVar10);
  _swift_bridgeObjectRetain(param_2);
  FUN_1002914e0(param_1.unknown,param_2,IVar2._byteNumber,IVar7._byteNumber,param_7,param_8);
  _swift_bridgeObjectRelease(param_2);
  if (((ulong)param_1.unknown & 1) != 0) {
    _swift_bridgeObjectRetain(param_4);
    FUN_1002914e0(param_3.unknown,param_4,puVar4,uVar5,_Var8,uVar9);
    _swift_bridgeObjectRelease(param_4);
    if (((ulong)param_3.unknown & 1) != 0) {
      Swift::String::_init(UVar11);
      _swift_bridgeObjectRelease(param_8);
      _swift_bridgeObjectRelease(uVar9);
      goto LAB_10029122c;
    }
  }
  _swift_bridgeObjectRelease(uVar9);
  _swift_bridgeObjectRelease(uVar10);
  _swift_bridgeObjectRelease(param_8);
  UVar11.unknown = (undefined *)0x0;
  IVar12._byteNumber = 0;
LAB_10029122c:
  _swift_bridgeObjectRelease(uVar10);
  auVar13._8_8_ = IVar12._byteNumber;
  auVar13._0_8_ = UVar11.unknown;
  return auVar13;
}

