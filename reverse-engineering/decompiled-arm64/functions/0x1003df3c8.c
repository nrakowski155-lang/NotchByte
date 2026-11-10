// rea decompile_all
// name: FUN_1003df3c8
// address: 0x1003df3c8
// body: available
// range: 0x1003df3c8-0x1003df877 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_1003df3c8(uint param_1,Index param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  code *pcVar2;
  __uint8 _Var3;
  byte bVar4;
  Index IVar5;
  Index IVar6;
  undefined *puVar7;
  Index IVar8;
  undefined *puVar9;
  ulong uVar10;
  UTF8View UVar11;
  Index before;
  bool bVar12;
  uint uVar13;
  long lVar14;
  
  IVar5._byteNumber = 0xf;
  FUN_1003e0fd8();
  IVar6._byteNumber = IVar5._byteNumber;
  FUN_10008a550();
  if (0xfd < IVar6._byteNumber) {
    return 0;
  }
  _swift_bridgeObjectRetain(param_4);
  if (((ulong)param_2._byteNumber >> 0xe == (ulong)IVar5._byteNumber >> 0xe) ||
     (_Var3 = Swift::Substring::UTF8View::get_subscript(IVar5,(UTF8View)IVar5._byteNumber),
     _Var3 != 0x2a)) {
    bVar4 = 0;
    lVar14 = 0;
LAB_1003df550:
    puVar7 = (undefined *)IVar5._byteNumber;
    FUN_10008a550(IVar5._byteNumber,param_2._byteNumber,param_3,param_4);
    if ((long)puVar7 < 1) {
      _swift_bridgeObjectRelease(param_4);
      bVar12 = true;
    }
    else {
      uVar13 = (uint)((ulong)param_3 >> 0x3b) & 1;
      if ((param_4 & 0x1000000000000000) == 0) {
        uVar13 = 1;
      }
      do {
        IVar8._byteNumber = 0x2e;
        UVar11.unknown = (undefined *)IVar5._byteNumber;
        FUN_1003df198(0x2e,IVar5._byteNumber,param_2._byteNumber,param_3,param_4);
        IVar6._byteNumber = IVar5._byteNumber;
        if (((ulong)UVar11.unknown & 1) == 0) {
          if ((ulong)IVar8._byteNumber >> 0xe < (ulong)IVar5._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df868);
            (*pcVar2)();
          }
          before._byteNumber = IVar8._byteNumber;
          FUN_100291794(IVar5._byteNumber,IVar8._byteNumber,IVar5._byteNumber,param_2._byteNumber,
                        param_3,param_4);
          _swift_bridgeObjectRetain(param_4);
          IVar8 = Swift::Substring::UTF8View::index(IVar8,IVar5._byteNumber);
          if ((ulong)param_2._byteNumber >> 0xe < (ulong)IVar8._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df870);
            (*pcVar2)();
          }
          FUN_100291794(IVar8._byteNumber,param_2._byteNumber,IVar5._byteNumber,param_2._byteNumber,
                        param_3,param_4);
          puVar7 = (undefined *)param_2._byteNumber;
        }
        else {
          puVar7 = (undefined *)param_2._byteNumber;
          IVar8._byteNumber = param_2._byteNumber;
          if ((param_2._byteNumber & 0xcU) == 4L << uVar13) {
            FUN_100089fa0(param_2._byteNumber,param_3,param_4);
            FUN_100089fa0(param_2._byteNumber,param_3,param_4);
          }
          if ((((ulong)param_2._byteNumber >> 0xe < (ulong)puVar7 >> 0xe) ||
              ((ulong)IVar8._byteNumber >> 0xe < (ulong)IVar5._byteNumber >> 0xe)) ||
             ((ulong)puVar7 >> 0xe < (ulong)IVar8._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df86c);
            (*pcVar2)();
          }
          _swift_bridgeObjectRetain(param_4);
          before._byteNumber = param_2._byteNumber;
        }
        lVar1 = lVar14 + 1;
        if (SCARRY8(lVar14,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df864);
          (*pcVar2)();
        }
        IVar5._byteNumber = IVar6._byteNumber;
        FUN_10008a550(IVar6._byteNumber,before._byteNumber,param_3,param_4);
        if ((IVar5._byteNumber == 0) && ((lVar1 != 1 || ((param_1 & 1) == 0)))) goto LAB_1003df7f0;
        if (0x3fff < (ulong)(before._byteNumber ^ IVar6._byteNumber)) {
          _swift_bridgeObjectRetain(param_4);
          _Var3 = Swift::Substring::UTF8View::get_subscript(IVar6,(UTF8View)IVar6._byteNumber);
          _swift_bridgeObjectRelease(param_4);
          if (_Var3 == 0x2d) goto LAB_1003df7f0;
          _swift_bridgeObjectRetain(param_4);
          IVar5 = Swift::Substring::UTF8View::index(before,IVar6._byteNumber);
          _Var3 = Swift::Substring::UTF8View::get_subscript(IVar5,(UTF8View)IVar6._byteNumber);
          _swift_bridgeObjectRelease(param_4);
          if (_Var3 == 0x2d) goto LAB_1003df7f0;
        }
        IVar5._byteNumber = IVar6._byteNumber;
        FUN_10008a550(IVar6._byteNumber,before._byteNumber,param_3,param_4);
        if ((0x3f < IVar5._byteNumber) ||
           (FUN_1003dfd90(IVar6._byteNumber,before._byteNumber,param_3,param_4),
           (before._byteNumber & 1U) != 0)) {
LAB_1003df7f0:
          _swift_bridgeObjectRelease_n(param_4,2);
          return 0;
        }
        if (IVar6._byteNumber < 1) {
          puVar9 = (undefined *)IVar8._byteNumber;
          FUN_10008a550(IVar8._byteNumber,puVar7,param_3,param_4);
          _swift_bridgeObjectRelease(param_4);
          if ((long)puVar9 < 1) goto LAB_1003df814;
        }
        else {
          _swift_bridgeObjectRelease(param_4);
        }
        puVar9 = (undefined *)IVar8._byteNumber;
        FUN_10008a550(IVar8._byteNumber,puVar7,param_3,param_4);
        lVar14 = lVar14 + 1;
        param_2._byteNumber = (__int64)puVar7;
        IVar5._byteNumber = IVar8._byteNumber;
      } while (0 < (long)puVar9);
      _swift_bridgeObjectRelease(param_4);
      bVar12 = lVar1 < 3;
    }
    bVar4 = bVar4 & bVar12 ^ 1;
  }
  else {
    _swift_bridgeObjectRetain(param_4);
    uVar10 = 1;
    IVar8._byteNumber = IVar5._byteNumber;
    Swift::Substring::UTF8View::_index(IVar5,1,param_2,(UTF8View)IVar5._byteNumber);
    IVar6._byteNumber = param_2._byteNumber;
    if ((uVar10 & 1) == 0) {
      IVar6._byteNumber = IVar8._byteNumber;
    }
    if ((ulong)param_2._byteNumber >> 0xe < (ulong)IVar6._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df874);
      (*pcVar2)();
    }
    FUN_100291794(IVar6._byteNumber,param_2._byteNumber,IVar5._byteNumber,param_2._byteNumber,
                  param_3,param_4);
    _swift_bridgeObjectRelease(param_4);
    if ((ulong)param_2._byteNumber >> 0xe != (ulong)IVar6._byteNumber >> 0xe) {
      _Var3 = Swift::Substring::UTF8View::get_subscript(IVar6,(UTF8View)IVar6._byteNumber);
      _swift_bridgeObjectRetain(param_4);
      IVar5 = Swift::Substring::UTF8View::index(IVar6,IVar6);
      _swift_bridgeObjectRelease(param_4);
      if ((ulong)param_2._byteNumber >> 0xe < (ulong)IVar5._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003df878);
        (*pcVar2)();
      }
      FUN_100291794(IVar5._byteNumber,param_2._byteNumber,IVar6._byteNumber,param_2._byteNumber,
                    param_3,param_4);
      if (_Var3 == 0x2e) {
        bVar4 = 1;
        lVar14 = 1;
        goto LAB_1003df550;
      }
    }
LAB_1003df814:
    _swift_bridgeObjectRelease(param_4);
    bVar4 = 0;
  }
  return bVar4;
}

