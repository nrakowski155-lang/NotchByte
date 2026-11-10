// rea decompile_all
// name: FUN_1003ea02c
// address: 0x1003ea02c
// body: available
// range: 0x1003ea02c-0x1003ea3a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003ea02c(ulong *param_1,UTF8View param_2,ulong param_3)

{
  char cVar1;
  bool bVar2;
  code *pcVar3;
  bool bVar4;
  byte bVar5;
  Index position;
  ulong uVar6;
  UnsafeBufferPointer<__int8> UVar7;
  ulong uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  Index after;
  ulong uVar12;
  byte bVar13;
  ulong local_80;
  ulong local_78;
  undefined *local_70;
  ulong uStack_68;
  
  uVar11 = param_3 >> 0x38 & 0xf;
  if ((param_3 >> 0x3c & 1) == 0) {
    bVar4 = (param_3 & 0x2000000000000000) == 0;
    uVar8 = (ulong)param_2.unknown & 0xffffffffffff;
    if (!bVar4) {
      uVar8 = uVar11;
    }
  }
  else {
    uVar8 = Swift::String::UTF8View::_foreignCount(param_2);
    bVar4 = (param_3 & 0x2000000000000000) == 0;
  }
  local_78 = 0;
  FUN_100334ed0(0,uVar8 & ((long)uVar8 >> 0x3f ^ 0xffffffffffffffffU),0,
                PTR___swiftEmptyArrayStorage_1007028e8);
  _swift_bridgeObjectRetain(param_3);
  uVar8 = (ulong)param_2.unknown & 0xffffffffffff;
  if (!bVar4) {
    uVar8 = uVar11;
  }
  if (uVar8 == 0) {
    local_80 = 0;
    bVar13 = 1;
  }
  else {
    local_80 = 0;
    uVar9 = (uint)((ulong)param_2.unknown >> 0x3b) & 1;
    if ((param_3 & 0x1000000000000000) == 0) {
      uVar9 = 1;
    }
    bVar13 = 1;
    after._byteNumber = 0xf;
    do {
      position._byteNumber = after._byteNumber;
      if ((after._byteNumber & 0xcU) == 4L << uVar9) {
        FUN_100089fa0(after._byteNumber,param_2.unknown,param_3);
      }
      uVar11 = (ulong)position._byteNumber >> 0x10;
      if (uVar8 <= uVar11) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003ea388);
        (*pcVar3)();
      }
      if ((param_3 >> 0x3c & 1) == 0) {
        if (bVar4) {
          UVar7.unknown = (undefined *)((param_3 & 0xfffffffffffffff) + 0x20);
          if (((ulong)param_2.unknown >> 0x3c & 1) == 0) {
            UVar7 = Swift::_StringObject::get_sharedUTF8(param_2.unknown);
          }
          bVar5 = UVar7.unknown[uVar11];
        }
        else {
          local_70 = param_2.unknown;
          uStack_68 = param_3 & 0xffffffffffffff;
          bVar5 = *(byte *)((long)&local_70 + uVar11);
        }
      }
      else {
        bVar5 = Swift::String::UTF8View::_foreignSubscript(position,param_2);
      }
      if ((after._byteNumber & 0xcU) == 4L << uVar9) {
        FUN_100089fa0(after._byteNumber,param_2.unknown,param_3);
        if ((param_3 >> 0x3c & 1) != 0) goto LAB_1003ea190;
LAB_1003ea14c:
        after._byteNumber = (after._byteNumber & 0xffffffffffff0000U) + 0x10004;
      }
      else {
        if ((param_3 >> 0x3c & 1) == 0) goto LAB_1003ea14c;
LAB_1003ea190:
        if (uVar8 <= (ulong)after._byteNumber >> 0x10) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x1003ea38c);
          (*pcVar3)();
        }
        after = Swift::String::UTF8View::_foreignIndex(after,param_2);
      }
      if (((0x19 < (byte)((bVar5 & 0xdf) + 0xbf)) && (9 < (byte)(bVar5 - 0x30))) &&
         (1 < (byte)(bVar5 - 0x2d))) {
        _swift_bridgeObjectRelease();
        _swift_bridgeObjectRelease_n(param_3,2);
        uVar12 = 0;
        local_80 = 0;
        bVar13 = 0;
        local_78 = 0;
        uVar8 = 0;
        uVar11 = 0;
        goto LAB_1003ea354;
      }
      bVar2 = (bool)(bVar13 & bVar5 == 0x2e);
      uVar12 = *(ulong *)(local_78 + 0x10);
      uVar11 = uVar12;
      if (!bVar2) {
        uVar11 = local_80;
      }
      uVar6 = local_78;
      if (*(ulong *)(local_78 + 0x18) >> 1 <= uVar12) {
        uVar6 = (ulong)(1 < *(ulong *)(local_78 + 0x18));
        FUN_100334ed0(uVar6,uVar12 + 1,1,local_78);
      }
      bVar13 = bVar2 ^ bVar13;
      *(ulong *)(uVar6 + 0x10) = uVar12 + 1;
      *(byte *)(uVar6 + uVar12 + 0x20) = bVar5 | 0x20;
      local_80 = uVar11;
      local_78 = uVar6;
    } while (uVar8 << 2 != (ulong)after._byteNumber >> 0xe);
  }
  _swift_bridgeObjectRelease(param_3);
  lVar10 = *(long *)(local_78 + 0x10);
  uVar11 = local_78 + 0x20;
  uVar12 = lVar10 << 1 | 1;
  if (lVar10 == 0) {
    _swift_bridgeObjectRelease(param_3);
  }
  else {
    cVar1 = *(char *)(uVar11 + lVar10 + -1);
    _swift_bridgeObjectRetain(local_78);
    _swift_bridgeObjectRelease(param_3);
    if (cVar1 == '.') {
      uVar8 = 1;
      uVar12 = 0;
      uVar6 = local_78;
      FUN_10027876c();
      _swift_bridgeObjectRelease(local_78);
      local_78 = uVar8;
      uVar8 = uVar11;
      uVar11 = uVar6;
      goto LAB_1003ea354;
    }
    _swift_bridgeObjectRelease(local_78);
  }
  uVar8 = 0;
LAB_1003ea354:
  *param_1 = local_78;
  param_1[1] = uVar11;
  param_1[2] = uVar8;
  param_1[3] = uVar12;
  param_1[4] = local_80;
  *(byte *)(param_1 + 5) = bVar13;
  return;
}

