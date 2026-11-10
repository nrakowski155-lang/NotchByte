// rea decompile_all
// name: FUN_10044ca24
// address: 0x10044ca24
// body: available
// range: 0x10044ca24-0x10044cce7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044ca24(Index param_1,Index param_2,UTF8View param_3,ulong param_4)

{
  ulong uVar1;
  code *pcVar2;
  Index limitedBy;
  Index IVar3;
  Index IVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  limitedBy = Swift::Substring::UTF8View::index(param_2,param_1._byteNumber);
  uVar11 = (ulong)param_1._byteNumber >> 0xe;
  uVar9 = (ulong)param_2._byteNumber >> 0xe;
  if (uVar11 != uVar9) {
    uVar7 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
    if ((param_4 & 0x1000000000000000) == 0) {
      uVar7 = 1;
    }
    uVar12 = 4L << uVar7;
    uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
    if ((param_4 & 0x2000000000000000) != 0) {
      uVar1 = param_4 >> 0x38 & 0xf;
    }
    do {
      IVar3._byteNumber = param_1._byteNumber;
      IVar4 = limitedBy;
      if ((param_1._byteNumber & 0xcU) == uVar12) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        if ((param_4 >> 0x3c & 1) != 0) goto LAB_10044cb18;
LAB_10044cac8:
        uVar10 = ((ulong)IVar3._byteNumber >> 0x10) + 0x40;
        if (((ulong)limitedBy._byteNumber >> 0x10 < (ulong)IVar3._byteNumber >> 0x10) ||
           (uVar10 <= (ulong)limitedBy._byteNumber >> 0x10)) {
          if (uVar1 < uVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10044cce8);
            (*pcVar2)();
          }
          IVar4._byteNumber = uVar10 * 0x10000 | 4;
        }
      }
      else {
        if ((param_4 >> 0x3c & 1) == 0) goto LAB_10044cac8;
LAB_10044cb18:
        uVar10 = 0;
        Swift::String::UTF8View::__foreignIndex(IVar3,0x40,limitedBy,param_3);
        if ((uVar10 & 1) == 0) {
          IVar4._byteNumber = IVar3._byteNumber;
        }
      }
      uVar10 = 0;
      FUN_1003df198(10,param_1._byteNumber,param_2._byteNumber,param_3.unknown,param_4);
      if (((param_1._byteNumber & 1U) != 0) || ((uVar10 ^ IVar4._byteNumber) >> 0xe != 0)) {
        puVar5 = (undefined8 *)0xd000000000000026;
        FUN_100458054(0xd000000000000026,0x80000001005c24b0,0xd00000000000001b,0x80000001005a9df0,
                      0x131);
        puVar6 = puVar5;
        FUN_100431cf4();
        _swift_allocError(&DAT_10073b0e8,puVar6,0,0);
        *puVar6 = puVar5;
        _swift_willThrow();
        return;
      }
      if ((IVar4._byteNumber & 0xcU) == uVar12) {
        FUN_100089fa0(IVar4._byteNumber,param_3.unknown,param_4);
        if ((param_4 >> 0x3c & 1) != 0) goto LAB_10044cb98;
LAB_10044cb6c:
        param_1._byteNumber = (IVar4._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if ((param_4 >> 0x3c & 1) == 0) goto LAB_10044cb6c;
LAB_10044cb98:
        if (uVar1 <= (ulong)IVar4._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x10044cce4);
          (*pcVar2)();
        }
        param_1 = Swift::String::UTF8View::_foreignIndex(IVar4,param_3);
      }
      uVar10 = (ulong)param_1._byteNumber >> 0xe;
      if (uVar9 < uVar10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10044ccdc);
        (*pcVar2)();
      }
      if ((param_2._byteNumber & 0xcU) == uVar12) {
        FUN_100089fa0(param_2._byteNumber,param_3.unknown,param_4);
      }
      if ((param_1._byteNumber & 0xcU) == uVar12) {
        FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
        uVar10 = (ulong)param_1._byteNumber >> 0xe;
      }
      uVar8 = (ulong)param_2._byteNumber >> 0xe;
      if (((uVar9 < uVar8) || (uVar10 < uVar11)) || (uVar8 < uVar10)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10044cce0);
        (*pcVar2)();
      }
      uVar9 = uVar8;
      uVar11 = uVar10;
    } while (uVar10 != uVar8);
  }
  return;
}

