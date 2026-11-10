// rea decompile_all
// name: FUN_10008a630
// address: 0x10008a630
// body: available
// range: 0x10008a630-0x10008a84b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10008a630(ulong *param_1,long param_2,long param_3,ulong param_4,ulong param_5,
                  UTF8View param_6,ulong param_7)

{
  ulong uVar1;
  code *pcVar2;
  __uint8 _Var3;
  Index IVar4;
  Index position;
  UnsafeBufferPointer<__int8> UVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined *local_70;
  ulong uStack_68;
  
  IVar4._byteNumber = param_4;
  if (param_2 != 0) {
    lVar10 = param_3;
    if (param_3 == 0) goto LAB_10008a808;
    if (param_3 < 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a84c);
      (*pcVar2)();
    }
    uVar7 = param_5 >> 0xe;
    if (param_4 >> 0xe != uVar7) {
      lVar9 = 0;
      uVar6 = (uint)((ulong)param_6.unknown >> 0x3b) & 1;
      if ((param_7 & 0x1000000000000000) == 0) {
        uVar6 = 1;
      }
      uVar8 = 4L << uVar6;
      uVar1 = (ulong)param_6.unknown & 0xffffffffffff;
      if ((param_7 & 0x2000000000000000) != 0) {
        uVar1 = param_7 >> 0x38 & 0xf;
      }
      do {
        uVar11 = IVar4._byteNumber & 0xc;
        position._byteNumber = IVar4._byteNumber;
        if (uVar11 == uVar8) {
          FUN_100089fa0(IVar4._byteNumber,param_6.unknown,param_7);
        }
        if (((ulong)position._byteNumber >> 0xe < param_4 >> 0xe) ||
           (uVar7 <= (ulong)position._byteNumber >> 0xe)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a840);
          (*pcVar2)();
        }
        if ((param_7 >> 0x3c & 1) == 0) {
          if ((param_7 >> 0x3d & 1) != 0) {
            local_70 = param_6.unknown;
            uStack_68 = param_7 & 0xffffffffffffff;
            _Var3 = *(__uint8 *)((long)&local_70 + ((ulong)position._byteNumber >> 0x10));
            goto joined_r0x00010008a748;
          }
          UVar5.unknown = (undefined *)((param_7 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_6.unknown >> 0x3c & 1) == 0) {
            UVar5 = Swift::_StringObject::get_sharedUTF8(param_6.unknown);
          }
          _Var3 = UVar5.unknown[(ulong)position._byteNumber >> 0x10];
          if (uVar11 == uVar8) goto LAB_10008a77c;
LAB_10008a74c:
          if ((param_7 >> 0x3c & 1) == 0) goto LAB_10008a750;
LAB_10008a794:
          if (uVar1 <= (ulong)IVar4._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a848);
            (*pcVar2)();
          }
          IVar4 = Swift::String::UTF8View::_foreignIndex(IVar4,param_6);
        }
        else {
          _Var3 = Swift::String::UTF8View::_foreignSubscript(position,param_6);
joined_r0x00010008a748:
          if (uVar11 != uVar8) goto LAB_10008a74c;
LAB_10008a77c:
          FUN_100089fa0(IVar4._byteNumber,param_6.unknown,param_7);
          if ((param_7 >> 0x3c & 1) != 0) goto LAB_10008a794;
LAB_10008a750:
          IVar4._byteNumber = (IVar4._byteNumber & 0xffffffffffff0000U) + 0x10004;
        }
        *(__uint8 *)(param_2 + lVar9) = _Var3;
        lVar10 = param_3;
        if (param_3 + -1 == lVar9) break;
        if (SCARRY8(lVar9 + 1,1)) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10008a844);
          (*pcVar2)();
        }
        lVar9 = lVar9 + 1;
        lVar10 = lVar9;
      } while (uVar7 != (ulong)IVar4._byteNumber >> 0xe);
      goto LAB_10008a808;
    }
  }
  lVar10 = 0;
LAB_10008a808:
  *param_1 = param_4;
  param_1[1] = param_5;
  param_1[2] = (ulong)param_6.unknown;
  param_1[3] = param_7;
  param_1[4] = IVar4._byteNumber;
  return lVar10;
}

