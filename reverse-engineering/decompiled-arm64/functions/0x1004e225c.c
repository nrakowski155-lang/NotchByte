// rea decompile_all
// name: FUN_1004e225c
// address: 0x1004e225c
// body: available
// range: 0x1004e225c-0x1004e2447 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004e225c(Index param_1,long param_2,UnicodeScalarView param_3,ulong param_4)

{
  byte bVar1;
  byte bVar2;
  long lVar3;
  code *pcVar4;
  UnsafeBufferPointer<__int8> UVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  byte bStack_71;
  undefined *local_70;
  ulong uStack_68;
  
  FUN_1004e3a08(param_1._byteNumber,param_3.unknown,param_4);
  if (param_2 < 0) {
    lVar7 = 0;
    do {
      if ((ulong)param_1._byteNumber < 0x10000) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x1004e2448);
        (*pcVar4)();
      }
      if ((param_4 >> 0x3c & 1) == 0) {
        uVar9 = (ulong)param_1._byteNumber >> 0x10;
        if ((param_4 >> 0x3d & 1) == 0) {
          UVar5.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
            UVar5 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
          }
          if ((UVar5.unknown[uVar9 - 1] & 0xc0) == 0x80) {
            lVar3 = -2;
            do {
              lVar6 = lVar3;
              lVar3 = lVar6 + -1;
            } while ((UVar5.unknown[lVar6 + uVar9] & 0xc0) == 0x80);
          }
          else {
LAB_1004e2400:
            lVar6 = -1;
          }
        }
        else {
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
          if (((&bStack_71)[uVar9] & 0xc0) != 0x80) goto LAB_1004e2400;
          lVar3 = -2;
          do {
            lVar6 = lVar3;
            lVar3 = lVar6 + -1;
          } while ((*(byte *)((long)&local_70 + lVar6 + uVar9) & 0xc0) == 0x80);
        }
        param_1._byteNumber = (lVar6 + uVar9) * 0x10000 | 5;
      }
      else {
        param_1 = Swift::String::UnicodeScalarView::_foreignIndex(param_1,param_3);
      }
      lVar7 = lVar7 + -1;
    } while (param_2 < lVar7);
  }
  else if (param_2 != 0) {
    uVar9 = (ulong)param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      uVar9 = param_4 >> 0x38 & 0xf;
    }
    do {
      while( true ) {
        uVar8 = (ulong)param_1._byteNumber >> 0x10;
        if (uVar9 <= uVar8) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1,0x1004e2444);
          (*pcVar4)();
        }
        if ((param_4 >> 0x3c & 1) != 0) break;
        if ((param_4 >> 0x3d & 1) == 0) {
          UVar5.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
            UVar5 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
          }
          bVar1 = UVar5.unknown[uVar8];
        }
        else {
          local_70 = param_3.unknown;
          uStack_68 = param_4 & 0xffffffffffffff;
          bVar1 = *(byte *)((long)&local_70 + uVar8);
        }
        bVar2 = (char)LZCOUNT(bVar1 ^ 0xff) - 0x18;
        if (-1 < (char)bVar1) {
          bVar2 = 1;
        }
        param_1._byteNumber = (uVar8 + bVar2) * 0x10000 | 5;
        param_2 = param_2 + -1;
        if (param_2 == 0) {
          return;
        }
      }
      param_1 = Swift::String::UnicodeScalarView::_foreignIndex(param_1,param_3);
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

