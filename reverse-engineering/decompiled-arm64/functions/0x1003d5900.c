// rea decompile_all
// name: FUN_1003d5900
// address: 0x1003d5900
// body: available
// range: 0x1003d5900-0x1003d5b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003d5afc) */

undefined8 * FUN_1003d5900(long *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  code *pcVar3;
  Iterator IVar4;
  undefined8 *puVar5;
  uint uVar6;
  int iVar7;
  long extraout_x8;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  tuple2 tVar11;
  undefined1 auStack_a0 [8];
  undefined8 *local_98;
  long local_90;
  ulong uStack_88;
  long local_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  
  IVar4 = Foundation::Data::Iterator::typeMetadataAccessor();
  lVar10 = *(long *)(IVar4._depth + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  local_90 = *param_1;
  uStack_88 = param_1[1];
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    lStack_78 = param_1[3];
    local_80 = param_1[2];
    lStack_68 = param_1[5];
    lStack_70 = param_1[4];
    lStack_58 = param_1[7];
    local_60 = param_1[6];
    FUN_10033aa7c(param_1,FUN_100337398);
    puVar5 = (undefined8 *)0x0;
    FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    local_98 = puVar5;
    FUN_10043af40();
    uVar8 = *puVar5;
    uVar1 = *(undefined1 *)(puVar5 + 1);
    FUN_10033aa7c(param_1,FUN_100337398);
    FUN_10041fd48(uVar8,uVar1,1,&local_98,&local_90);
    FUN_10033aa7c(param_1,FUN_10033aac8);
    FUN_10033aa7c(param_1,FUN_10033aac8);
    FUN_10033aa7c(param_1,FUN_10033aac8);
    return local_98;
  }
  uVar2 = (uint)(uStack_88 >> 0x20);
  uVar6 = uVar2 >> 0x1e;
  puVar5 = (undefined8 *)PTR___swiftEmptyArrayStorage_1007028e8;
  if (uVar2 >> 0x1e < 2) {
    if (uVar6 == 0) {
      puVar9 = (undefined8 *)(uStack_88 >> 0x30 & 0xff);
    }
    else {
      iVar7 = (int)((ulong)local_90 >> 0x20);
      if (SBORROW4(iVar7,(int)local_90)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5afc);
        (*pcVar3)();
      }
      puVar9 = (undefined8 *)(long)(iVar7 - (int)local_90);
    }
  }
  else {
    if (uVar6 != 2) goto LAB_1003d5ab0;
    puVar9 = (undefined8 *)(*(long *)(local_90 + 0x18) - *(long *)(local_90 + 0x10));
    if (SBORROW8(*(long *)(local_90 + 0x18),*(long *)(local_90 + 0x10))) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5af8);
      (*pcVar3)();
    }
  }
  if (puVar9 != (undefined8 *)0x0) {
    puVar5 = puVar9;
    FUN_1003e9b3c(puVar9,0);
    tVar11 = Foundation::Data::_copyContents
                       ((UnsafeMutableBufferPointer<__int8>)
                        (auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)),(Data)(puVar5 + 4)
                       );
    (**(code **)(lVar10 + 8))(auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),IVar4._depth);
    if ((undefined8 *)tVar11._._depth._depth != puVar9) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x1003d5a94);
      (*pcVar3)();
    }
  }
LAB_1003d5ab0:
  FUN_10033aa7c(param_1,FUN_10033aac8);
  return puVar5;
}

