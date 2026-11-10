// rea decompile_all
// name: FUN_1003e9dd8
// address: 0x1003e9dd8
// body: available
// range: 0x1003e9dd8-0x1003ea02b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1003e9dd8(Index param_1,ulong param_2,UTF8View param_3,ulong param_4,long param_5,
                  ulong param_6,ulong param_7)

{
  ulong uVar1;
  code *pcVar2;
  byte bVar3;
  Index position;
  UnsafeBufferPointer<__int8> UVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined *local_70;
  ulong uStack_68;
  
  param_7 = param_7 >> 1;
  uVar5 = (uint)((ulong)param_3.unknown >> 0x3b) & 1;
  if ((param_4 & 0x1000000000000000) == 0) {
    uVar5 = 1;
  }
  uVar11 = 4L << uVar5;
  uVar7 = (ulong)param_1._byteNumber >> 0xe;
  uVar8 = param_6;
  uVar1 = (ulong)param_3.unknown & 0xffffffffffff;
  if ((param_4 & 0x2000000000000000) != 0) {
    uVar1 = param_4 >> 0x38 & 0xf;
  }
  do {
    if (uVar8 == param_7) {
      bVar9 = 0;
      uVar10 = param_7;
    }
    else {
      if (((long)uVar8 < (long)param_6) || ((long)param_7 <= (long)uVar8)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ea028);
        (*pcVar2)();
      }
      bVar9 = *(byte *)(param_5 + uVar8);
      uVar10 = uVar8 + 1;
    }
    uVar6 = (ulong)param_1._byteNumber >> 0xe;
    if (uVar6 == param_2 >> 0xe) {
      return uVar8 == param_7;
    }
    uVar12 = param_1._byteNumber & 0xc;
    position._byteNumber = param_1._byteNumber;
    if (uVar12 == uVar11) {
      FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
      uVar6 = (ulong)position._byteNumber >> 0xe;
    }
    if ((uVar6 < uVar7) || (param_2 >> 0xe <= uVar6)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ea024);
      (*pcVar2)();
    }
    if ((param_4 >> 0x3c & 1) == 0) {
      if ((param_4 >> 0x3d & 1) != 0) {
        local_70 = param_3.unknown;
        uStack_68 = param_4 & 0xffffffffffffff;
        bVar3 = *(byte *)((long)&local_70 + ((ulong)position._byteNumber >> 0x10));
        goto joined_r0x0001003e9f64;
      }
      UVar4.unknown = (undefined *)((param_4 & 0xfffffffffffffff) + 0x20);
      if (((ulong)param_3.unknown >> 0x3c & 1) == 0) {
        UVar4 = Swift::_StringObject::get_sharedUTF8(param_3.unknown);
      }
      bVar3 = UVar4.unknown[(ulong)position._byteNumber >> 0x10];
      if (uVar12 == uVar11) goto LAB_1003e9f68;
LAB_1003e9ef4:
      if ((param_4 >> 0x3c & 1) == 0) goto LAB_1003e9ef8;
LAB_1003e9f7c:
      if (uVar1 <= (ulong)param_1._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003ea02c);
        (*pcVar2)();
      }
      param_1 = Swift::String::UTF8View::_foreignIndex(param_1,param_3);
    }
    else {
      bVar3 = Swift::String::UTF8View::_foreignSubscript(position,param_3);
joined_r0x0001003e9f64:
      if (uVar12 != uVar11) goto LAB_1003e9ef4;
LAB_1003e9f68:
      FUN_100089fa0(param_1._byteNumber,param_3.unknown,param_4);
      if ((param_4 >> 0x3c & 1) != 0) goto LAB_1003e9f7c;
LAB_1003e9ef8:
      param_1._byteNumber = (param_1._byteNumber & 0xffffffffffff0000U) + 0x10004;
    }
    if (uVar8 == param_7) {
      return false;
    }
    if (0xe5 < (byte)(bVar9 + 0xa5)) {
      bVar9 = bVar9 | 0x20;
    }
    if (0xe5 < (byte)(bVar3 + 0xa5)) {
      bVar3 = bVar3 | 0x20;
    }
    uVar8 = uVar10;
    if (bVar9 != bVar3) {
      return false;
    }
  } while( true );
}

