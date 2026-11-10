// rea decompile_all
// name: FUN_10044cce8
// address: 0x10044cce8
// body: available
// range: 0x10044cce8-0x10044cff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_10044cce8(Index param_1,Index param_2,undefined8 param_3,undefined8 param_4,undefined *param_5,
             ulong param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  __uint8 _Var2;
  Index IVar3;
  Index IVar4;
  undefined *puVar5;
  undefined7 extraout_var;
  Index IVar7;
  Index IVar8;
  Index IVar9;
  ulong uVar10;
  ulong uVar11;
  Index IVar12;
  UTF8View UVar13;
  UTF8View UVar14;
  Index IVar6;
  
  IVar3._byteNumber = param_1._byteNumber;
  FUN_10008a550();
  if (0 < IVar3._byteNumber) {
    _swift_bridgeObjectRetain(param_4);
    uVar11 = 1;
    IVar4._byteNumber = param_1._byteNumber;
    Swift::Substring::UTF8View::_index(param_1,1,param_2,(UTF8View)param_1._byteNumber);
    IVar3._byteNumber = param_2._byteNumber;
    if ((uVar11 & 1) == 0) {
      IVar3._byteNumber = IVar4._byteNumber;
    }
    if ((ulong)param_2._byteNumber >> 0xe < (ulong)IVar3._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10044cfec);
      (*pcVar1)();
    }
    IVar12._byteNumber = param_2._byteNumber;
    FUN_100291794(IVar3._byteNumber,param_2._byteNumber,param_1._byteNumber,param_2._byteNumber,
                  param_3,param_4);
    puVar5 = param_5;
    FUN_10008a550(param_5,param_6,param_7,param_8);
    IVar4._byteNumber = param_1._byteNumber;
    FUN_10008a550(param_1._byteNumber,param_2._byteNumber,param_3,param_4);
    if (IVar4._byteNumber <= (long)puVar5) {
      if ((ulong)param_2._byteNumber >> 0xe == (ulong)param_1._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10044cff0);
        (*pcVar1)();
      }
      _swift_bridgeObjectRetain(param_8);
      UVar14.unknown = param_5;
      IVar4._byteNumber = param_6;
      do {
        _swift_bridgeObjectRetain(param_4);
        _swift_bridgeObjectRetain(param_8);
        _Var2 = Swift::Substring::UTF8View::get_subscript(param_1,(UTF8View)param_1._byteNumber);
        IVar6._byteNumber = CONCAT71(extraout_var,_Var2);
        _swift_bridgeObjectRelease(param_4);
        UVar13.unknown = UVar14.unknown;
        FUN_1003df198(IVar6._byteNumber,UVar14.unknown,IVar4._byteNumber,param_7,param_8);
        _swift_bridgeObjectRelease(param_8);
        if (((ulong)UVar13.unknown & 1) != 0) break;
        IVar7 = Swift::Substring::UTF8View::index(IVar6,UVar14);
        IVar8._byteNumber = param_1._byteNumber;
        FUN_10008a550(param_1._byteNumber,param_2._byteNumber,param_3,param_4);
        IVar9._byteNumber = IVar6._byteNumber;
        Swift::Substring::UTF8View::_index(IVar6,IVar8._byteNumber,IVar4,UVar14);
        if ((IVar8._byteNumber & 1U) != 0) break;
        uVar11 = (ulong)IVar9._byteNumber >> 0xe;
        if (uVar11 < (ulong)IVar7._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10044cfe4);
          (*pcVar1)();
        }
        IVar8 = IVar7;
        FUN_100291794(IVar7._byteNumber,IVar9._byteNumber,UVar14.unknown,IVar4._byteNumber,param_7,
                      param_8);
        uVar10 = IVar3._byteNumber;
        FUN_10042db78(IVar3._byteNumber,IVar12._byteNumber,param_3,param_4,IVar8._byteNumber,
                      IVar9._byteNumber,param_7,param_8);
        if ((uVar10 & 1) != 0) {
          _swift_bridgeObjectRelease(param_4);
          _swift_bridgeObjectRelease(param_8);
          if ((ulong)IVar6._byteNumber >> 0xe <= uVar11) {
            return (undefined *)IVar6._byteNumber;
          }
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10044cff4);
          (*pcVar1)();
        }
        if (param_6 >> 0xe < (ulong)IVar7._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)SoftwareBreakpoint(1,0x10044cfe8);
          (*pcVar1)();
        }
        IVar4._byteNumber = param_6;
        FUN_100291794(IVar7._byteNumber,param_6,param_5,param_6,param_7,param_8);
        puVar5 = (undefined *)IVar7._byteNumber;
        FUN_10008a550();
        IVar6._byteNumber = param_1._byteNumber;
        FUN_10008a550(param_1._byteNumber,param_2._byteNumber,param_3,param_4);
        UVar14.unknown = (undefined *)IVar7._byteNumber;
      } while (IVar6._byteNumber <= (long)puVar5);
      _swift_bridgeObjectRelease(param_8);
    }
    _swift_bridgeObjectRelease(param_4);
    param_5 = (undefined *)0x0;
  }
  return param_5;
}

