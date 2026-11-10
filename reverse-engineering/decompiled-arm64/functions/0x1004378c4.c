// rea decompile_all
// name: FUN_1004378c4
// address: 0x1004378c4
// body: available
// range: 0x1004378c4-0x100437ae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004378c4(ulong param_1,ulong param_2,ulong param_3,code *param_4,code *param_5)

{
  long lVar1;
  undefined1 uVar2;
  code *pcVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *unaff_x20;
  long lVar10;
  undefined8 *puVar11;
  undefined1 auStack_a0 [32];
  undefined8 local_80;
  undefined1 *local_78;
  char local_70;
  undefined1 *local_68;
  
  pcVar3 = (code *)auStack_a0;
  pcVar5 = (code *)auStack_a0;
  uVar7 = (ulong)((param_3 & 0xff) != 0);
  if (uVar7 < param_1) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004379d4);
    (*pcVar3)();
  }
  if (uVar7 < param_2) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004379d8);
    (*pcVar3)();
  }
  uVar7 = *unaff_x20;
  lVar10 = *(long *)(uVar7 + 0x10);
  uVar9 = uVar7;
  _swift_isUniquelyReferenced_nonNull_native();
  if (((int)uVar9 == 0) ||
     (uVar8 = *(ulong *)(uVar7 + 0x18) >> 1, (long)uVar8 < (long)(lVar10 + (param_1 - param_2)))) {
    FUN_1004314d0();
    uVar8 = *(ulong *)(uVar9 + 0x18) >> 1;
    uVar7 = uVar9;
  }
  puVar11 = (undefined8 *)(uVar8 - *(long *)(uVar7 + 0x10));
  puVar4 = &local_80;
  (*param_4)(puVar4,uVar7 + *(long *)(uVar7 + 0x10) + 0x20,puVar11,param_1,param_2,param_3);
  if ((long)puVar4 < (long)(param_1 - param_2)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x1004379dc);
    (*pcVar3)();
  }
  if (0 < (long)puVar4) {
    if (SCARRY8(*(long *)(uVar7 + 0x10),(long)puVar4)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100437ab0);
      (*pcVar3)();
    }
    *(long *)(uVar7 + 0x10) = *(long *)(uVar7 + 0x10) + (long)puVar4;
  }
  if (puVar4 == puVar11) {
    if (SBORROW8((long)local_68,(long)local_78)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100437ab4);
      (*pcVar3)();
    }
    if (local_68 != local_78) {
      lVar10 = *(long *)(uVar7 + 0x10);
      puVar6 = local_68;
      (*param_5)(auStack_a0,local_68,local_80,local_78,local_70);
      uVar2 = *puVar6;
      (*pcVar3)(auStack_a0,0);
      if (((long)local_68 < 1) || ((long)(ulong)(local_70 != '\0') < (long)local_68)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100437ab8);
        (*pcVar3)();
      }
      lVar1 = lVar10 + 1;
      while( true ) {
        uVar9 = *(ulong *)(uVar7 + 0x18) >> 1;
        if ((long)uVar9 < lVar1) {
          uVar8 = (ulong)(1 < *(ulong *)(uVar7 + 0x18));
          FUN_1004314d0(uVar8,lVar1,1,uVar7);
          uVar9 = *(ulong *)(uVar8 + 0x18) >> 1;
          uVar7 = uVar8;
        }
        if (lVar10 < (long)uVar9) break;
        *(long *)(uVar7 + 0x10) = lVar10;
      }
      *(undefined1 *)(uVar7 + lVar10 + 0x20) = uVar2;
      if (SBORROW8(0,(long)local_78)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100437abc);
        (*pcVar3)();
      }
      if (local_78 != (undefined1 *)0x0) {
        (*param_5)(auStack_a0,0,local_80,local_78,local_70);
        (*pcVar5)(auStack_a0,0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100437ae8);
        (*pcVar3)();
      }
      *(long *)(uVar7 + 0x10) = lVar1;
    }
  }
  *unaff_x20 = uVar7;
  return;
}

