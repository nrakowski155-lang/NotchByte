// rea decompile_all
// name: FUN_10042db78
// address: 0x10042db78
// body: available
// range: 0x10042db78-0x10042deeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_10042db78(Index param_1,ulong param_2,UTF8View param_3,ulong param_4,Index param_5,
                  ulong param_6,UTF8View param_7,ulong param_8)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  bool bVar4;
  __uint8 _Var5;
  __uint8 _Var6;
  Index IVar7;
  UnsafeBufferPointer<__int8> UVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined *local_70;
  ulong uStack_68;
  
  param_6 = param_6 >> 0xe;
  param_2 = param_2 >> 0xe;
  uVar9 = (uint)((ulong)param_7.unknown >> 0x3b) & 1;
  if ((param_8 & 0x1000000000000000) == 0) {
    uVar9 = 1;
  }
  uVar11 = (ulong)param_5._byteNumber >> 0xe;
  uVar1 = (ulong)param_7.unknown & 0xffffffffffff;
  if ((param_8 & 0x2000000000000000) != 0) {
    uVar1 = param_8 >> 0x38 & 0xf;
  }
  uVar10 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
  if ((param_4 & 0x1000000000000000) == 0) {
    uVar10 = 1;
  }
  uVar12 = (ulong)param_1._byteNumber >> 0xe;
  uVar2 = (ulong)param_3.unknown & 0xffffffffffff;
  if ((param_4 & 0x2000000000000000) != 0) {
    uVar2 = param_4 >> 0x38 & 0xf;
  }
  do {
    uVar15 = (ulong)param_5._byteNumber >> 0xe;
    if (uVar15 == param_6) {
      _Var5 = 0;
    }
    else {
      IVar7._byteNumber = param_5._byteNumber;
      uVar14 = uVar15;
      if ((param_5._byteNumber & 0xcU) == 4L << uVar9) {
        FUN_100089fa0(param_5._byteNumber,param_7.unknown);
        uVar14 = (ulong)IVar7._byteNumber >> 0xe;
      }
      if ((uVar14 < uVar11) || (param_6 <= uVar14)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10042dee0);
        (*pcVar3)();
      }
      if ((param_8 >> 0x3c & 1) == 0) {
        if ((param_8 >> 0x3d & 1) == 0) {
          UVar8.unknown = (undefined *)((param_8 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_7.unknown >> 0x3c & 1) == 0) {
            UVar8 = Swift::_StringObject::get_sharedUTF8(param_7.unknown);
          }
          _Var5 = UVar8.unknown[(ulong)IVar7._byteNumber >> 0x10];
        }
        else {
          local_70 = param_7.unknown;
          uStack_68 = param_8 & 0xffffffffffffff;
          _Var5 = *(__uint8 *)((long)&local_70 + ((ulong)IVar7._byteNumber >> 0x10));
        }
      }
      else {
        _Var5 = Swift::String::UTF8View::_foreignSubscript(IVar7,param_7);
      }
      if ((param_5._byteNumber & 0xcU) == 4L << uVar9) {
        FUN_100089fa0(param_5._byteNumber,param_7.unknown);
      }
      if ((param_8 >> 0x3c & 1) == 0) {
        param_5._byteNumber = (param_5._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if (uVar1 <= (ulong)param_5._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10042dee8);
          (*pcVar3)();
        }
        param_5 = Swift::String::UTF8View::_foreignIndex(param_5,param_7);
      }
    }
    uVar14 = (ulong)param_1._byteNumber >> 0xe;
    bVar4 = uVar14 == param_2;
    if (bVar4) {
      _Var6 = 0;
    }
    else {
      IVar7._byteNumber = param_1._byteNumber;
      uVar13 = uVar14;
      if ((param_1._byteNumber & 0xcU) == 4L << uVar10) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        uVar13 = (ulong)IVar7._byteNumber >> 0xe;
      }
      if ((uVar13 < uVar12) || (param_2 <= uVar13)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10042dee4);
        (*pcVar3)();
      }
      if ((param_4 >> 0x3c & 1) == 0) {
        if ((param_4 >> 0x3d & 1) == 0) {
          UVar8.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
            UVar8 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
          }
          _Var6 = UVar8.unknown[(ulong)IVar7._byteNumber >> 0x10];
        }
        else {
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
          _Var6 = *(__uint8 *)((long)&local_70 + ((ulong)IVar7._byteNumber >> 0x10));
        }
      }
      else {
        _Var6 = Swift::String::UTF8View::_foreignSubscript(IVar7,param_3);
      }
      if ((param_1._byteNumber & 0xcU) == 4L << uVar10) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown);
      }
      if ((param_4 >> 0x3c & 1) == 0) {
        param_1._byteNumber = (param_1._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if (uVar2 <= (ulong)param_1._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10042deec);
          (*pcVar3)();
        }
        param_1 = Swift::String::UTF8View::_foreignIndex(param_1,param_3);
      }
    }
    if (((uVar15 == param_6) || (bVar4 = false, uVar14 == param_2)) || (_Var5 != _Var6)) {
      return bVar4;
    }
  } while( true );
}

