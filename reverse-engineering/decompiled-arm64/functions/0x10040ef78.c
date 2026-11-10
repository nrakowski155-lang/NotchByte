// rea decompile_all
// name: FUN_10040ef78
// address: 0x10040ef78
// body: available
// range: 0x10040ef78-0x10040f06f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10040ef78(long *param_1)

{
  long lVar1;
  code *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *unaff_x20;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined1 local_40;
  
  lVar5 = *unaff_x20;
  uVar6 = *(ulong *)(lVar5 + 0x10);
  lVar7 = lVar5;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)lVar7 == 0) || (uVar3 = *(ulong *)(lVar5 + 0x18) >> 1, uVar3 <= uVar6)) {
    FUN_100334fb8();
    uVar3 = *(ulong *)(lVar7 + 0x18) >> 1;
    lVar5 = lVar7;
  }
  uVar6 = *(ulong *)(lVar5 + 0x10);
  if (uVar3 != uVar6) {
    if ((long)(uVar3 - uVar6) < 1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f05c);
      (*pcVar2)();
    }
    lVar7 = *param_1;
    if (lVar7 != 0) {
      lVar9 = param_1[3];
      lVar8 = param_1[2];
      lVar11 = param_1[5];
      lVar10 = param_1[4];
      lVar13 = param_1[7];
      lVar12 = param_1[6];
      lVar1 = param_1[8];
      lVar4 = lVar5 + uVar6 * 0x48;
      *(long *)(lVar4 + 0x28) = param_1[1];
      *(long *)(lVar4 + 0x20) = lVar7;
      *(long *)(lVar4 + 0x38) = lVar9;
      *(long *)(lVar4 + 0x30) = lVar8;
      *(long *)(lVar4 + 0x48) = lVar11;
      *(long *)(lVar4 + 0x40) = lVar10;
      *(long *)(lVar4 + 0x58) = lVar13;
      *(long *)(lVar4 + 0x50) = lVar12;
      *(char *)(lVar4 + 0x60) = (char)lVar1;
      local_40 = 0;
      uStack_58 = 0;
      local_60 = 0;
      uStack_48 = 0;
      uStack_50 = 0;
      uStack_78 = 0;
      local_80 = 0;
      uStack_68 = 0;
      uStack_70 = 0;
      *(ulong *)(lVar5 + 0x10) = uVar6 + 1;
      if (uVar3 - uVar6 != 1) {
        FUN_10033aa7c(&local_80,FUN_1004176fc);
      }
      *unaff_x20 = lVar5;
      return;
    }
    local_40 = 0;
    uStack_58 = 0;
    local_60 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x10040f070);
  (*pcVar2)();
}

