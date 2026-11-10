// rea decompile_all
// name: FUN_10039f058
// address: 0x10039f058
// body: available
// range: 0x10039f058-0x10039f4af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039f058(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  ulong param_5)

{
  char cVar1;
  code *pcVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long unaff_x21;
  undefined8 *unaff_x23;
  long unaff_x24;
  ulong unaff_x25;
  undefined1 uVar6;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  long local_a0;
  ulong uStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  long lStack_60;
  long lStack_58;
  
  plVar3 = (long *)*param_2;
  cVar1 = *(char *)(param_2 + 1);
  puVar4 = param_2;
  if ((long)plVar3 < 4) {
    if ((long)plVar3 < 2) {
      if (plVar3 == (long *)0x0) {
        if (cVar1 == '\x02') {
          FUN_10039eb34(&local_b0,param_2,0,2);
          if (unaff_x21 != 0) {
            return;
          }
          uVar6 = 0;
          lStack_68 = lStack_88;
          local_70 = local_90;
          lStack_58 = lStack_78;
          lStack_60 = lStack_80;
          puVar4 = local_b0;
          unaff_x23 = puStack_a8;
          unaff_x24 = local_a0;
          param_5 = uStack_98;
          goto LAB_10039f478;
        }
      }
      else if (plVar3 == (long *)0x1 && cVar1 == '\x02') {
        FUN_100266380(param_2);
        unaff_x23 = (undefined8 *)0x1;
        unaff_x24 = 2;
        FUN_10039edcc();
        if (unaff_x21 == 0) {
          _swift_unknownObjectRetain();
          FUN_100266cbc(param_2);
          thunk_FUN_1004437f0(puVar4,unaff_x23,unaff_x24,param_5);
          FUN_100266cbc(param_2);
          uVar6 = 1;
          goto LAB_10039f478;
        }
        goto LAB_10039f360;
      }
    }
    else if (plVar3 == (long *)0x2) {
      if (cVar1 == '\x02') {
        FUN_100266380(param_2);
        unaff_x23 = (undefined8 *)0x2;
        unaff_x24 = 2;
        FUN_10039edcc();
        if (unaff_x21 == 0) {
          _swift_unknownObjectRetain();
          FUN_100266cbc(param_2);
          thunk_FUN_1004437f0(puVar4,unaff_x23,unaff_x24,param_5);
          FUN_100266cbc(param_2);
          uVar6 = 2;
          goto LAB_10039f478;
        }
LAB_10039f360:
        FUN_100266cbc(param_2);
        goto LAB_10039f428;
      }
    }
    else if (plVar3 == (long *)0x3 && cVar1 == '\x02') {
      puVar4 = (undefined8 *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      uVar6 = 3;
      local_b8 = puVar4;
      FUN_10041d114(3,2,(*(byte *)(param_2 + 7) ^ 0xff) & 1,&local_b8,param_2);
      FUN_100266cbc(param_2);
      unaff_x24 = 0;
      unaff_x23 = local_b8 + 4;
      param_5 = local_b8[2] << 1 | 1;
      puVar4 = local_b8;
      goto LAB_10039f478;
    }
  }
  else if ((long)plVar3 < 6) {
    if (plVar3 == (long *)0x4) {
      if (cVar1 == '\x02') {
        FUN_100374f38(param_2,4,2);
        if (unaff_x21 != 0) {
          return;
        }
        uVar6 = 4;
        puVar4 = param_2;
        param_5 = unaff_x25;
        goto LAB_10039f478;
      }
    }
    else if (plVar3 == (long *)0x5 && cVar1 == '\x02') {
      puVar4 = (undefined8 *)0x0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      uVar6 = 5;
      local_b8 = puVar4;
      FUN_10041d114(5,2,(*(byte *)(param_2 + 7) ^ 0xff) & 1,&local_b8,param_2);
      FUN_100266cbc(param_2);
      unaff_x24 = 0;
      unaff_x23 = local_b8 + 4;
      puVar4 = local_b8;
      param_5 = local_b8[2] << 1 | 1;
LAB_10039f478:
      *param_1 = (long)puVar4;
      param_1[1] = (long)unaff_x23;
      param_1[2] = unaff_x24;
      param_1[3] = param_5;
      param_1[5] = lStack_68;
      param_1[4] = local_70;
      param_1[7] = lStack_58;
      param_1[6] = lStack_60;
      *(undefined1 *)(param_1 + 8) = uVar6;
      return;
    }
  }
  else if (plVar3 == (long *)0x6) {
    if (cVar1 == '\x02') {
      FUN_100266380(param_2);
      unaff_x23 = (undefined8 *)0x6;
      unaff_x24 = 2;
      FUN_10039edcc();
      if (unaff_x21 == 0) {
        _swift_unknownObjectRetain();
        FUN_100266cbc(param_2);
        thunk_FUN_1004437f0(puVar4,unaff_x23,unaff_x24,param_5);
        FUN_100266cbc(param_2);
        uVar6 = 6;
        goto LAB_10039f478;
      }
      goto LAB_10039f360;
    }
  }
  else if (plVar3 == (long *)0x7) {
    if (cVar1 == '\x02') {
      if (*(char *)(param_2 + 7) != '\x01') {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10039f4b0);
        (*pcVar2)();
      }
      unaff_x24 = param_2[4];
      param_5 = param_2[5];
      puVar4 = (undefined8 *)param_2[2];
      unaff_x23 = (undefined8 *)param_2[3];
      _swift_unknownObjectRetain(puVar4);
      FUN_100266cbc(param_2);
      uVar6 = 7;
      goto LAB_10039f478;
    }
  }
  else if ((plVar3 == (long *)0x8) && (cVar1 == '\x02')) {
    unaff_x23 = (undefined8 *)0x8;
    unaff_x24 = 2;
    FUN_10039ef30();
    if (unaff_x21 != 0) {
      return;
    }
    uVar6 = 8;
    puVar4 = param_2;
    goto LAB_10039f478;
  }
  thunk_FUN_100457fcc(plVar3,cVar1,0xd000000000000016,0x80000001005bf8a0,0x48);
  plVar5 = plVar3;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,plVar5,0,0);
  *plVar5 = (long)plVar3;
  _swift_willThrow();
LAB_10039f428:
  FUN_100266cbc(param_2);
  return;
}

