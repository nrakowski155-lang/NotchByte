// rea decompile_all
// name: FUN_1003df9d4
// address: 0x1003df9d4
// body: available
// range: 0x1003df9d4-0x1003dfd7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003df9d4(Index param_1,ulong param_2,UTF8View param_3,ulong param_4,Index param_5,
                  ulong param_6,_StringObject param_7,ulong param_8)

{
  ulong uVar1;
  code *pcVar2;
  __uint8 _Var3;
  byte bVar4;
  ulong uVar5;
  Index IVar6;
  UnsafeBufferPointer<__int8> UVar7;
  uint uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *local_70;
  ulong uStack_68;
  
  uVar5 = param_5._byteNumber;
  FUN_10008a550(param_5._byteNumber,param_6,param_7.unknown,param_8);
  uVar10 = param_1._byteNumber;
  FUN_10008a550(param_1._byteNumber,param_2,param_3.unknown,param_4);
  if (uVar5 == uVar10) {
    param_6 = param_6 >> 0xe;
    uVar8 = (uint)((ulong)param_7.unknown >> 0x3b) & 1;
    if ((param_8 & 0x1000000000000000) == 0) {
      uVar8 = 1;
    }
    uVar10 = (ulong)param_5._byteNumber >> 0xe;
    uVar5 = (ulong)param_7.unknown & 0xffffffffffff;
    if ((param_8 & 0x2000000000000000) != 0) {
      uVar5 = param_8 >> 0x38 & 0xf;
    }
    uVar9 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
    if ((param_4 & 0x1000000000000000) == 0) {
      uVar9 = 1;
    }
    uVar15 = 4L << uVar9;
    uVar11 = (ulong)param_1._byteNumber >> 0xe;
    uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      uVar1 = param_4 >> 0x38 & 0xf;
    }
    do {
      uVar13 = (ulong)param_5._byteNumber >> 0xe;
      if (uVar13 == param_6) {
        _Var3 = 0;
      }
      else {
        IVar6._byteNumber = param_5._byteNumber;
        uVar12 = uVar13;
        if ((param_5._byteNumber & 0xcU) == 4L << uVar8) {
          FUN_100089fa0(param_5._byteNumber,param_7.unknown,param_8);
          uVar12 = (ulong)IVar6._byteNumber >> 0xe;
        }
        if ((uVar12 < uVar10) || (param_6 <= uVar12)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dfd74);
          (*pcVar2)();
        }
        if ((param_8 >> 0x3c & 1) == 0) {
          if ((param_8 >> 0x3d & 1) == 0) {
            UVar7.unknown = (undefined *)((param_8 & 0xfffffffffffffff) + 0x20);
            if (((ulong)param_7.unknown >> 0x3c & 1) == 0) {
              UVar7 = Swift::_StringObject::get_sharedUTF8(param_7);
            }
          }
          else {
            local_70 = param_7.unknown;
            uStack_68 = param_8 & 0xffffffffffffff;
            UVar7.unknown = (undefined *)&local_70;
          }
          _Var3 = *(__uint8 *)((long)UVar7.unknown + ((ulong)IVar6._byteNumber >> 0x10));
        }
        else {
          _Var3 = Swift::String::UTF8View::_foreignSubscript(IVar6,(UTF8View)param_7.unknown);
        }
        if ((param_5._byteNumber & 0xcU) == 4L << uVar8) {
          FUN_100089fa0(param_5._byteNumber,param_7.unknown,param_8);
        }
        if ((param_8 >> 0x3c & 1) == 0) {
          param_5._byteNumber = (param_5._byteNumber & 0xffffffffffff0000U) + 0x10004;
        }
        else {
          if (uVar5 <= (ulong)param_5._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dfd7c);
            (*pcVar2)();
          }
          param_5 = Swift::String::UTF8View::_foreignIndex(param_5,(UTF8View)param_7.unknown);
        }
      }
      uVar12 = (ulong)param_1._byteNumber >> 0xe;
      if (uVar12 == param_2 >> 0xe) {
        return uVar13 == param_6;
      }
      uVar14 = param_1._byteNumber & 0xc;
      IVar6._byteNumber = param_1._byteNumber;
      if (uVar14 == uVar15) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        uVar12 = (ulong)IVar6._byteNumber >> 0xe;
      }
      if ((uVar12 < uVar11) || (param_2 >> 0xe <= uVar12)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dfd70);
        (*pcVar2)();
      }
      if ((param_4 >> 0x3c & 1) == 0) {
        if ((param_4 >> 0x3d & 1) == 0) {
          UVar7.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
            UVar7 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
          }
        }
        else {
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
          UVar7.unknown = (undefined *)&local_70;
        }
        bVar4 = *(byte *)((long)UVar7.unknown + ((ulong)IVar6._byteNumber >> 0x10));
        if (uVar14 != uVar15) goto LAB_1003dfca0;
LAB_1003dfd04:
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        if ((param_4 >> 0x3c & 1) != 0) goto LAB_1003dfd14;
LAB_1003dfca4:
        param_1._byteNumber = (param_1._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        bVar4 = Swift::String::UTF8View::_foreignSubscript(IVar6,param_3);
        if (uVar14 == uVar15) goto LAB_1003dfd04;
LAB_1003dfca0:
        if ((param_4 >> 0x3c & 1) == 0) goto LAB_1003dfca4;
LAB_1003dfd14:
        if (uVar1 <= (ulong)param_1._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dfd78);
          (*pcVar2)();
        }
        param_1 = Swift::String::UTF8View::_foreignIndex(param_1,param_3);
      }
    } while ((uVar13 != param_6) && (((bVar4 ^ _Var3) & 0xdf) == 0));
  }
  return false;
}

