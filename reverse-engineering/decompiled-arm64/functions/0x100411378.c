// rea decompile_all
// name: FUN_100411378
// address: 0x100411378
// body: available
// range: 0x100411378-0x10041158b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100411378(long *param_1,long *param_2,long param_3,long param_4,long param_5)

{
  code *pcVar1;
  bool bVar2;
  undefined1 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined1 local_b0;
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  uVar5 = *(ulong *)(param_5 + 0x10);
  if (param_2 == (long *)0x0) {
    param_3 = 0;
    *param_1 = param_4;
    param_1[1] = 0;
  }
  else {
    if (param_3 == 0) {
      lVar6 = 0;
    }
    else {
      if (param_3 < 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10041158c);
        (*pcVar1)();
      }
      if (param_4 == 0) {
        if (uVar5 == 0) {
          uVar4 = 0;
          param_3 = 0;
LAB_100411554:
          *param_1 = 0;
          param_1[1] = uVar4;
          goto LAB_100411558;
        }
        lStack_c8 = *(long *)(param_5 + 0x48);
        local_d0 = *(long *)(param_5 + 0x40);
        local_b8 = *(long *)(param_5 + 0x58);
        lStack_c0 = *(long *)(param_5 + 0x50);
        local_b0 = *(undefined1 *)(param_5 + 0x60);
        lStack_e8 = *(long *)(param_5 + 0x28);
        local_f0 = *(long *)(param_5 + 0x20);
        lStack_d8 = *(long *)(param_5 + 0x38);
        lStack_e0 = *(long *)(param_5 + 0x30);
        FUN_10033aa7c(&local_f0,FUN_1003415b4);
        lStack_98 = lStack_e0;
        local_a0 = lStack_e8;
        lStack_88 = local_d0;
        local_90 = lStack_d8;
        lStack_78 = lStack_c0;
        local_80 = lStack_c8;
        local_70 = local_b8;
        lVar6 = 1;
        param_4 = local_f0;
        uVar3 = local_b0;
      }
      else {
        lVar6 = 0;
        uVar3 = 4;
      }
      *param_2 = param_4;
      param_2[2] = lStack_98;
      param_2[1] = local_a0;
      param_2[4] = lStack_88;
      param_2[3] = local_90;
      param_2[6] = lStack_78;
      param_2[5] = local_80;
      param_2[7] = local_70;
      *(undefined1 *)(param_2 + 8) = uVar3;
      if (param_3 != 1) {
        plVar7 = (long *)(param_5 + lVar6 * 0x48 + 0x20);
        lVar8 = 2;
        while( true ) {
          if ((lVar6 - uVar5) + lVar8 == 2) {
            param_3 = lVar8 + -1;
            uVar4 = uVar5;
            goto LAB_100411554;
          }
          uVar4 = (lVar6 + lVar8) - 2;
          if (uVar5 <= uVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411584);
            (*pcVar1)();
          }
          if (*(ulong *)(param_5 + 0x10) <= uVar4) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x100411588);
            (*pcVar1)();
          }
          lStack_c8 = plVar7[5];
          local_d0 = plVar7[4];
          local_b8 = plVar7[7];
          lStack_c0 = plVar7[6];
          local_b0 = (undefined1)plVar7[8];
          lStack_e8 = plVar7[1];
          local_f0 = *plVar7;
          lStack_d8 = plVar7[3];
          lStack_e0 = plVar7[2];
          FUN_10033aa7c(&local_f0,FUN_1003415b4);
          local_70 = local_b8;
          lStack_78 = lStack_c0;
          local_80 = lStack_c8;
          lStack_88 = local_d0;
          local_90 = lStack_d8;
          lStack_98 = lStack_e0;
          local_a0 = lStack_e8;
          param_2[9] = local_f0;
          param_2[0xb] = lStack_e0;
          param_2[10] = lStack_e8;
          param_2[0xd] = local_d0;
          param_2[0xc] = lStack_d8;
          param_2[0xf] = lStack_c0;
          param_2[0xe] = lStack_c8;
          param_2[0x10] = local_b8;
          *(undefined1 *)(param_2 + 0x11) = local_b0;
          if (param_3 == lVar8) break;
          plVar7 = plVar7 + 9;
          bVar2 = SCARRY8(lVar8,1);
          lVar8 = lVar8 + 1;
          param_2 = param_2 + 9;
          if (bVar2) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)SoftwareBreakpoint(1,0x10041152c);
            (*pcVar1)();
          }
        }
        lVar6 = lVar6 + lVar8 + -1;
      }
      param_4 = 0;
    }
    *param_1 = param_4;
    param_1[1] = lVar6;
  }
LAB_100411558:
  param_1[2] = uVar5;
  param_1[3] = param_5;
  return param_3;
}

