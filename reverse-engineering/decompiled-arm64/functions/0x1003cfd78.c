// rea decompile_all
// name: FUN_1003cfd78
// address: 0x1003cfd78
// body: available
// range: 0x1003cfd78-0x1003cffab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003cfd78(long *param_1,code *param_2,undefined8 param_3)

{
  long lVar1;
  code *pcVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long unaff_x21;
  long lVar6;
  long lVar7;
  long local_140;
  long lStack_138;
  long lStack_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long lStack_110;
  long lStack_108;
  undefined2 local_100;
  long local_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  undefined1 local_b0;
  long local_a0;
  long lStack_98;
  long lStack_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  ushort local_60;
  
  local_60 = *(ushort *)(param_1 + 8);
  lStack_78 = param_1[5];
  local_80 = param_1[4];
  lStack_68 = param_1[7];
  lStack_70 = param_1[6];
  lStack_98 = param_1[1];
  local_f8 = *param_1;
  lStack_88 = param_1[3];
  lStack_90 = param_1[2];
  local_a0 = local_f8;
  if ((local_60 & 0x100) == 0) {
    lStack_c8 = param_1[5];
    lStack_d0 = param_1[4];
    lStack_b8 = param_1[7];
    local_c0 = param_1[6];
    local_b0 = (undefined1)param_1[8];
    lStack_e8 = param_1[1];
    local_f0 = *param_1;
    lStack_d8 = param_1[3];
    local_e0 = param_1[2];
    FUN_10033c8e8(&local_a0,FUN_10033b85c);
    uVar4 = 0;
    (*param_2)();
    if ((unaff_x21 != 0) || ((uVar4 & 1) == 0)) {
      FUN_10033c8e8(&local_a0,FUN_10033b8f4);
      return;
    }
    lStack_118 = param_1[5];
    local_120 = param_1[4];
    lStack_108 = param_1[7];
    lStack_110 = param_1[6];
    local_100 = (undefined2)param_1[8];
    lStack_138 = param_1[1];
    local_140 = *param_1;
    lStack_128 = param_1[3];
    lStack_130 = param_1[2];
    FUN_10033c8e8(&local_140,FUN_10033b8f4);
    FUN_10033c8e8(&local_a0,FUN_10033b8f4);
    *param_1 = (long)PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    FUN_10033c8e8(&local_a0,FUN_10033b85c);
    plVar3 = &local_f8;
    FUN_1003ce290(plVar3,param_2,param_3);
    lVar6 = local_f8;
    if (unaff_x21 == 0) {
      lVar7 = *(long *)(local_f8 + 0x10);
      lVar1 = (long)plVar3 - lVar7;
      if (lVar1 != 0 && lVar7 <= (long)plVar3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cffa4);
        (*pcVar2)();
      }
      if ((long)plVar3 < 0) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cffa8);
        (*pcVar2)();
      }
      if (SCARRY8(lVar7,lVar1)) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003cffac);
        (*pcVar2)();
      }
      lVar5 = local_f8;
      _swift_isUniquelyReferenced_nonNull_native();
      if (((int)lVar5 == 0) || ((long)(*(ulong *)(lVar6 + 0x18) >> 1) < lVar7 + lVar1)) {
        FUN_100334fb8();
        lVar6 = lVar5;
        local_f8 = lVar5;
      }
      FUN_100385dc0(plVar3,lVar7,0);
      lStack_118 = param_1[5];
      local_120 = param_1[4];
      lStack_108 = param_1[7];
      lStack_110 = param_1[6];
      local_100 = (undefined2)param_1[8];
      lStack_138 = param_1[1];
      local_140 = *param_1;
      lStack_128 = param_1[3];
      lStack_130 = param_1[2];
      FUN_10033c8e8(&local_140,FUN_10033b8f4);
      *param_1 = lVar6;
    }
    else {
      lStack_118 = param_1[5];
      local_120 = param_1[4];
      lStack_108 = param_1[7];
      lStack_110 = param_1[6];
      local_100 = (undefined2)param_1[8];
      lStack_138 = param_1[1];
      local_140 = *param_1;
      lStack_128 = param_1[3];
      lStack_130 = param_1[2];
      FUN_10033c8e8(&local_140,FUN_10033b8f4);
      *param_1 = lVar6;
    }
  }
  *(undefined1 *)((long)param_1 + 0x41) = 1;
  return;
}

