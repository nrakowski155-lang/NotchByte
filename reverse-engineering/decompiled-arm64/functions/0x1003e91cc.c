// rea decompile_all
// name: FUN_1003e91cc
// address: 0x1003e91cc
// body: available
// range: 0x1003e91cc-0x1003e963f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003e91cc(__int64 *param_1,Index param_2,undefined *param_3,undefined8 param_4,
                  undefined *param_5)

{
  ulong uVar1;
  bool bVar2;
  code *pcVar3;
  __uint8 _Var4;
  byte bVar5;
  Index IVar6;
  Index IVar7;
  Index IVar8;
  UnsafeBufferPointer<__int8> UVar9;
  ushort uVar10;
  uint uVar11;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong extraout_x10;
  ulong extraout_x10_00;
  UTF8View UVar12;
  Index limitedBy;
  ulong uVar13;
  ulong uVar14;
  ulong local_a0;
  ulong local_80;
  undefined *local_78;
  ulong uStack_70;
  
  IVar6._byteNumber = 0xf;
  UVar12.unknown = param_3;
  thunk_FUN_1003e0fd8();
  uVar14 = (ulong)IVar6._byteNumber >> 0xe;
  uVar13 = (ulong)param_2._byteNumber >> 0xe;
  _swift_bridgeObjectRetain(param_5);
  limitedBy._byteNumber = param_2._byteNumber;
  if (uVar14 != uVar13) {
    IVar7 = Swift::Substring::UTF8View::index(param_2,IVar6._byteNumber);
    _Var4 = Swift::Substring::UTF8View::get_subscript(IVar7,(UTF8View)IVar6._byteNumber);
    if (_Var4 == 0x2e) {
      IVar7._byteNumber = IVar6._byteNumber;
      FUN_10008a550(IVar6._byteNumber,param_2._byteNumber,UVar12.unknown,param_5);
      if (SBORROW8(IVar7._byteNumber,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9618);
        (*pcVar3)();
      }
      uVar13 = IVar7._byteNumber - 1U &
               ((long)(IVar7._byteNumber - 1U) >> 0x3f ^ 0xffffffffffffffffU);
      _swift_bridgeObjectRetain(param_5);
      IVar7._byteNumber = IVar6._byteNumber;
      Swift::Substring::UTF8View::_index(IVar6,uVar13,param_2,(UTF8View)IVar6._byteNumber);
      if ((uVar13 & 1) == 0) {
        limitedBy._byteNumber = IVar7._byteNumber;
      }
      if ((ulong)limitedBy._byteNumber >> 0xe < uVar14) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e961c);
        (*pcVar3)();
      }
      FUN_100291794(IVar6._byteNumber,limitedBy._byteNumber,IVar6._byteNumber,param_2._byteNumber,
                    UVar12.unknown,param_5);
      _swift_bridgeObjectRelease(param_5);
      uVar13 = (ulong)limitedBy._byteNumber >> 0xe;
      uVar14 = (ulong)IVar6._byteNumber >> 0xe;
    }
  }
  if (uVar14 < uVar13) {
    local_a0 = 0;
    uVar11 = (uint)((ulong)UVar12.unknown >> 0x3b) & 1;
    if (((ulong)param_5 & 0x1000000000000000) == 0) {
      uVar11 = 1;
    }
    local_80 = 0;
    uVar1 = (ulong)UVar12.unknown & 0xffffffffffff;
    if (((ulong)param_5 & 0x2000000000000000) != 0) {
      uVar1 = (ulong)param_5 >> 0x38 & 0xf;
    }
    bVar2 = true;
    uVar10 = 1;
    IVar7._byteNumber = IVar6._byteNumber;
    do {
      while( true ) {
        IVar8._byteNumber = IVar7._byteNumber;
        if ((IVar7._byteNumber & 0xcU) == 4L << uVar11) {
          FUN_100089fa0(IVar7._byteNumber,UVar12.unknown,param_5);
        }
        if (((ulong)IVar8._byteNumber >> 0xe < uVar14) ||
           (uVar13 <= (ulong)IVar8._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9610);
          (*pcVar3)();
        }
        if (((ulong)param_5 >> 0x3c & 1) == 0) {
          if (((ulong)param_5 >> 0x3d & 1) == 0) {
            UVar9.unknown = (undefined *)(((ulong)param_5 & 0xfffffffffffffff) + 0x20);
            if (((ulong)UVar12.unknown >> 0x3c & 1) == 0) {
              UVar9 = Swift::_StringObject::get_sharedUTF8(UVar12.unknown);
            }
            bVar5 = UVar9.unknown[(ulong)IVar8._byteNumber >> 0x10];
          }
          else {
            local_78 = UVar12.unknown;
            uStack_70 = (ulong)param_5 & 0xffffffffffffff;
            bVar5 = *(byte *)((long)&local_78 + ((ulong)IVar8._byteNumber >> 0x10));
          }
        }
        else {
          bVar5 = Swift::String::UTF8View::_foreignSubscript(IVar8,UVar12);
        }
        if ((bVar5 == 0x2e & uVar10) == 0) {
          if (((((byte)((bVar5 & 0xdf) + 0xa5) < 0xe6) && (bVar5 != 0x2d)) &&
              (9 < (byte)(bVar5 - 0x30))) && (bVar5 != 0x2e)) {
            if (((bVar5 != 0x2a) || (!bVar2)) || (uVar10 == 0)) {
              _swift_bridgeObjectRelease(param_5);
              param_5 = param_3;
              goto LAB_1003e95b8;
            }
            bVar2 = false;
            uVar10 = 1;
            local_a0 = IVar7._byteNumber;
          }
        }
        else {
          uVar10 = 0;
          local_80 = IVar7._byteNumber;
        }
        if ((IVar7._byteNumber & 0xcU) == 4L << uVar11) break;
        if (((ulong)param_5 >> 0x3c & 1) == 0) goto LAB_1003e934c;
LAB_1003e944c:
        if (uVar1 <= (ulong)IVar7._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9614);
          (*pcVar3)();
        }
        IVar7 = Swift::String::UTF8View::_foreignIndex(IVar7,UVar12);
        if (uVar13 <= (ulong)IVar7._byteNumber >> 0xe) goto LAB_1003e94c0;
      }
      FUN_100089fa0(IVar7._byteNumber,UVar12.unknown,param_5);
      if (((ulong)param_5 >> 0x3c & 1) != 0) goto LAB_1003e944c;
LAB_1003e934c:
      IVar7._byteNumber = (IVar7._byteNumber & 0xffffffffffff0000U) + 0x10004;
    } while ((ulong)IVar7._byteNumber >> 0xe < uVar13);
LAB_1003e94c0:
    if (!bVar2) {
      _swift_bridgeObjectRetain(param_5);
      uVar13 = 0;
      IVar8._byteNumber = IVar6._byteNumber;
      Swift::Substring::UTF8View::_index(IVar6,4,limitedBy,(UTF8View)IVar6._byteNumber);
      IVar7._byteNumber = limitedBy._byteNumber;
      if ((uVar13 & 1) == 0) {
        IVar7._byteNumber = IVar8._byteNumber;
      }
      if ((ulong)IVar7._byteNumber >> 0xe < uVar14) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003e9620);
        (*pcVar3)();
      }
      IVar8._byteNumber = IVar6._byteNumber;
      FUN_100291794(IVar6._byteNumber,IVar7._byteNumber,IVar6._byteNumber,limitedBy._byteNumber,
                    UVar12.unknown,param_5);
      if (DAT_100772d30 != -1) {
        _swift_once(&DAT_100772d30,FUN_1003e9a08);
      }
      uVar13 = DAT_100775a18;
      FUN_1003e9ba4(DAT_100775a18,DAT_100775a20,DAT_100775a28,IVar8._byteNumber,IVar7._byteNumber,
                    UVar12.unknown,param_5);
      _swift_bridgeObjectRelease(param_5);
      _swift_bridgeObjectRelease(param_3);
      if ((uVar13 & 1) != 0) {
LAB_1003e95b8:
        _swift_bridgeObjectRelease(param_5);
        IVar6._byteNumber = 0;
        limitedBy._byteNumber = 0;
        UVar12.unknown = (undefined *)0x0;
        param_5 = (undefined *)0x0;
        local_a0 = 0;
        local_80 = 0;
        uVar10 = 0xff00;
      }
      goto LAB_1003e95dc;
    }
    _swift_bridgeObjectRelease(param_3);
    local_80 = extraout_x9_00;
    local_a0 = extraout_x10_00;
  }
  else {
    _swift_bridgeObjectRelease(param_3);
    local_80 = extraout_x9;
    local_a0 = extraout_x10;
  }
  uVar10 = 0x100;
LAB_1003e95dc:
  *param_1 = IVar6._byteNumber;
  param_1[1] = limitedBy._byteNumber;
  param_1[2] = (__int64)UVar12.unknown;
  param_1[3] = (__int64)param_5;
  param_1[4] = local_a0;
  param_1[5] = local_80;
  *(ushort *)(param_1 + 6) = uVar10;
  return;
}

