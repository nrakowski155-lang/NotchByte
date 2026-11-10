// rea decompile_all
// name: FUN_1003dfd90
// address: 0x1003dfd90
// body: available
// range: 0x1003dfd90-0x1003dff7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1003dfd90(Index param_1,ulong param_2,UTF8View param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint8 _Var4;
  Index position;
  UnsafeBufferPointer<__int8> UVar5;
  undefined8 uVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined *local_70;
  ulong uStack_68;
  
  param_2 = param_2 >> 0xe;
  uVar9 = (ulong)param_1._byteNumber >> 0xe;
  if (uVar9 == param_2) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0;
    uVar7 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
    if ((param_4 & 0x1000000000000000) == 0) {
      uVar7 = 1;
    }
    uVar10 = 4L << uVar7;
    uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      uVar1 = param_4 >> 0x38 & 0xf;
    }
    do {
      uVar11 = param_1._byteNumber & 0xc;
      position._byteNumber = param_1._byteNumber;
      if (uVar11 == uVar10) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
      }
      if (((ulong)position._byteNumber >> 0xe < uVar9) ||
         (param_2 <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dff78);
        (*pcVar2)();
      }
      if ((param_4 >> 0x3c & 1) == 0) {
        if ((param_4 >> 0x3d & 1) != 0) {
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
          _Var4 = *(__uint8 *)((long)&local_70 + ((ulong)position._byteNumber >> 0x10));
          goto joined_r0x0001003dfea0;
        }
        UVar5.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
        if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
          UVar5 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
        }
        _Var4 = UVar5.unknown[(ulong)position._byteNumber >> 0x10];
        if (uVar11 == uVar10) goto LAB_1003dfed4;
LAB_1003dfea4:
        if ((param_4 >> 0x3c & 1) == 0) goto LAB_1003dfea8;
LAB_1003dfeec:
        if (uVar1 <= (ulong)param_1._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dff7c);
          (*pcVar2)();
        }
        param_1 = Swift::String::UTF8View::_foreignIndex(param_1,param_3);
      }
      else {
        _Var4 = Swift::String::UTF8View::_foreignSubscript(position,param_3);
joined_r0x0001003dfea0:
        if (uVar11 != uVar10) goto LAB_1003dfea4;
LAB_1003dfed4:
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        if ((param_4 >> 0x3c & 1) != 0) goto LAB_1003dfeec;
LAB_1003dfea8:
        param_1._byteNumber = (param_1._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      if ((byte)(_Var4 - 0x3a) < 0xf6) {
        if ((((byte)((_Var4 & 0xdf) + 0xa5) < 0xe6) && (_Var4 != 0x5f)) && (_Var4 != 0x2d)) {
          lVar8 = 0;
          uVar6 = 1;
          goto LAB_1003dfdc8;
        }
        bVar3 = SCARRY8(lVar8,1);
        lVar8 = lVar8 + 1;
        if (bVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1003dff80);
          (*pcVar2)();
        }
      }
    } while (param_2 != (ulong)param_1._byteNumber >> 0xe);
  }
  uVar6 = 0;
LAB_1003dfdc8:
  auVar12._8_8_ = uVar6;
  auVar12._0_8_ = lVar8;
  return auVar12;
}

