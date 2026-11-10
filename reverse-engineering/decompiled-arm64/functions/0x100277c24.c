// rea decompile_all
// name: FUN_100277c24
// address: 0x100277c24
// body: available
// range: 0x100277c24-0x10027811f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10027811c to 0x10025f330 FUN_10025f330 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100277c24(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 *puVar12;
  long unaff_x22;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  String SVar23;
  
  if ((*(byte *)(unaff_x22 + 0x419) & 1) == 0) {
    lVar11 = *(long *)(unaff_x22 + 1000);
    lVar7 = *(long *)(unaff_x22 + 0x3d8);
    lVar13 = *(long *)(unaff_x22 + 0x3d0);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x368);
    uVar14 = *(undefined8 *)(unaff_x22 + 800);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x3f8));
    FUN_100009368(lVar7 + lVar13,uVar10,FUN_100344010);
    _swift_bridgeObjectRelease(lVar7);
    puVar3 = (undefined8 *)0x0;
    FUN_1002514c4(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
    puVar4 = puVar3;
    FUN_10043af40();
    uVar8 = *puVar4;
    uVar1 = *(undefined1 *)(puVar4 + 1);
    lVar7 = 0x20;
    _swift_task_alloc();
    *(undefined8 *)(lVar7 + 0x10) = uVar10;
    FUN_1004549bc(uVar8,uVar1,1,FUN_10025f2d8,lVar7);
    _swift_task_dealloc(lVar7);
    FUN_100014e90(uVar10,FUN_100344010);
    uVar10 = 0x4349464954524543;
    uVar8 = 0xeb00000000455441;
    FUN_10044c06c(0x4349464954524543,0xeb00000000455441,puVar3);
    _swift_bridgeObjectRelease(puVar3);
    FUN_100275450(uVar14,uVar10,uVar8);
    if (lVar11 == 0) {
      uVar10 = *(undefined8 *)(unaff_x22 + 0x318);
      FUN_100279c68(*(undefined8 *)(unaff_x22 + 800),uVar10);
      puVar5 = &DAT_100770978;
      FUN_1001be828();
      *(undefined **)(unaff_x22 + 0x200) = puVar5;
      *(undefined ***)(unaff_x22 + 0x208) = &PTR_PTR_10071cd40;
      lVar7 = unaff_x22 + 0x1e8;
      FUN_10003c408();
      *(undefined1 *)(lVar7 + *(int *)(puVar5 + 0x28)) = 0;
      iVar2 = *(int *)(puVar5 + 0x2c);
      *(undefined8 *)(lVar7 + iVar2) = 0x3635325345;
      ((undefined8 *)(lVar7 + iVar2))[1] = &DAT_e500000000000000;
      FUN_100279c68(uVar10,lVar7 + *(int *)(puVar5 + 0x24));
      puVar5 = &DAT_100770950;
      FUN_1001be828();
      (**(code **)(*(long *)(puVar5 + -8) + 0x38))(lVar7,1,1,puVar5);
      FUN_10024dacc(uVar10,&DAT_100770948);
      FUN_10024da90(unaff_x22 + 0xf8,unaff_x22 + 0x210);
      FUN_100158f74((undefined8 *)(unaff_x22 + 0x238));
      lVar7 = 0;
      FUN_10025fcc8();
      _swift_initStackObject();
      *(long *)(unaff_x22 + 0x400) = lVar7;
      FUN_10009c0cc(unaff_x22 + 0x1e8,lVar7 + 0x10);
      *(undefined **)(lVar7 + 0x50) = &DAT_10071ea30;
      *(undefined ***)(lVar7 + 0x58) = &PTR_PTR_10071e9a0;
      puVar5 = &DAT_10071f840;
      _swift_allocObject(&DAT_10071f840,0x38,7);
      *(undefined **)(lVar7 + 0x38) = puVar5;
      FUN_10024da90(unaff_x22 + 0x210,puVar5 + 0x10);
      *(undefined **)(lVar7 + 0x78) = &DAT_10071ead8;
      *(undefined ***)(lVar7 + 0x80) = &PTR_PTR_10071ea58;
      puVar5 = &DAT_10071f868;
      _swift_allocObject(&DAT_10071f868,0x38,7);
      *(undefined **)(lVar7 + 0x60) = puVar5;
      *(undefined8 *)(puVar5 + 0x30) = *(undefined8 *)(unaff_x22 + 600);
      uVar14 = *(undefined8 *)(unaff_x22 + 0x238);
      uVar8 = *(undefined8 *)(unaff_x22 + 0x250);
      uVar10 = *(undefined8 *)(unaff_x22 + 0x248);
      *(undefined8 *)(puVar5 + 0x18) = *(undefined8 *)(unaff_x22 + 0x240);
      *(undefined8 *)(puVar5 + 0x10) = uVar14;
      *(undefined8 *)(puVar5 + 0x28) = uVar8;
      *(undefined8 *)(puVar5 + 0x20) = uVar10;
      FUN_10015b450(unaff_x22 + 0x210);
      FUN_100009f08(unaff_x22 + 0x1e8);
      plVar6 = (long *)(ulong)DAT_100770d3c;
      _swift_task_alloc();
      *(long **)(unaff_x22 + 0x408) = plVar6;
      *plVar6 = unaff_x22;
      plVar6[1] = (long)FUN_100278120;
      FUN_10025f330(plVar6,*(undefined8 *)(unaff_x22 + 0x2b8),*(undefined8 *)(unaff_x22 + 0x2c0),
                    *(undefined8 *)(unaff_x22 + 0x2e8),*(undefined8 *)(unaff_x22 + 0x2f0),
                    *(undefined8 *)(unaff_x22 + 0x300),*(undefined8 *)(unaff_x22 + 0x308));
      return;
    }
    uVar14 = *(undefined8 *)(unaff_x22 + 0x3b0);
    lVar7 = *(long *)(unaff_x22 + 0x398);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x390);
    lVar11 = *(long *)(unaff_x22 + 0x388);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x380);
    uVar16 = *(undefined8 *)(unaff_x22 + 0x2e8);
    (**(code **)(*(long *)(unaff_x22 + 0x338) + 8))
              (*(undefined8 *)(unaff_x22 + 0x340),*(undefined8 *)(unaff_x22 + 0x330));
    (**(code **)(lVar7 + 8))(uVar14,uVar16);
    FUN_10015b450(unaff_x22 + 0xf8);
    pcVar9 = *(code **)(lVar11 + 8);
  }
  else {
    puVar12 = *(undefined1 **)(unaff_x22 + 0x3f8);
    uVar14 = *(undefined8 *)(unaff_x22 + 0x3b0);
    lVar13 = *(long *)(unaff_x22 + 0x398);
    uVar10 = *(undefined8 *)(unaff_x22 + 0x390);
    lVar7 = *(long *)(unaff_x22 + 0x388);
    uVar8 = *(undefined8 *)(unaff_x22 + 0x380);
    uVar18 = *(undefined8 *)(unaff_x22 + 0x340);
    lVar11 = *(long *)(unaff_x22 + 0x338);
    uVar20 = *(undefined8 *)(unaff_x22 + 0x330);
    uVar16 = *(undefined8 *)(unaff_x22 + 0x2e8);
    _swift_bridgeObjectRelease(*(undefined8 *)(unaff_x22 + 0x3d8));
    SVar23 = Swift::Array<undefined>::get_description(puVar12,&DAT_100737cd0);
    _swift_bridgeObjectRelease();
    FUN_100235eec();
    _swift_allocError(&DAT_10071e1c0,puVar12,0,0);
    *(undefined8 *)(puVar12 + 0x58) = 0;
    *(undefined8 *)(puVar12 + 0x50) = 0;
    *(undefined8 *)(puVar12 + 0x68) = 0;
    *(undefined8 *)(puVar12 + 0x60) = 0;
    *(undefined8 *)(puVar12 + 0x70) = 0;
    *(undefined8 *)(unaff_x22 + 0x268) = 0;
    *(undefined8 *)(unaff_x22 + 0x260) = 0;
    *(undefined8 *)(unaff_x22 + 0x278) = 0;
    *(undefined8 *)(unaff_x22 + 0x270) = 0;
    *(undefined8 *)(unaff_x22 + 0x280) = 0;
    *(undefined8 *)(puVar12 + 0x90) = 0;
    *(undefined8 *)(puVar12 + 0x88) = 0;
    *(undefined8 *)(puVar12 + 0x98) = 0;
    *puVar12 = 10;
    *(undefined8 *)(puVar12 + 8) = 0;
    *(undefined8 *)(puVar12 + 0x10) = 0;
    *(String *)(puVar12 + 0x18) = SVar23;
    *(undefined8 *)(puVar12 + 0x48) = 0;
    *(undefined8 *)(puVar12 + 0x40) = 0;
    *(undefined8 *)(puVar12 + 0x38) = 0;
    *(undefined8 *)(puVar12 + 0x30) = 0;
    *(undefined8 *)(puVar12 + 0x28) = 0;
    *(undefined8 *)(puVar12 + 0x80) = 0;
    *(undefined8 *)(puVar12 + 0x78) = 0;
    FUN_100235f2c(unaff_x22 + 0x260);
    _swift_willThrow();
    (**(code **)(lVar11 + 8))(uVar18,uVar20);
    (**(code **)(lVar13 + 8))(uVar14,uVar16);
    FUN_10015b450(unaff_x22 + 0xf8);
    pcVar9 = *(code **)(lVar7 + 8);
  }
  (*pcVar9)(uVar10,uVar8);
  uVar14 = *(undefined8 *)(unaff_x22 + 0x3b0);
  uVar18 = *(undefined8 *)(unaff_x22 + 0x3a8);
  uVar20 = *(undefined8 *)(unaff_x22 + 0x3a0);
  uVar15 = *(undefined8 *)(unaff_x22 + 0x390);
  uVar17 = *(undefined8 *)(unaff_x22 + 0x378);
  uVar19 = *(undefined8 *)(unaff_x22 + 0x370);
  uVar21 = *(undefined8 *)(unaff_x22 + 0x368);
  uVar22 = *(undefined8 *)(unaff_x22 + 0x358);
  uVar16 = *(undefined8 *)(unaff_x22 + 0x340);
  uVar8 = *(undefined8 *)(unaff_x22 + 800);
  uVar10 = *(undefined8 *)(unaff_x22 + 0x318);
  _swift_task_dealloc(*(undefined8 *)(unaff_x22 + 0x3c8));
  _swift_task_dealloc(uVar14);
  _swift_task_dealloc(uVar18);
  _swift_task_dealloc(uVar20);
  _swift_task_dealloc(uVar15);
  _swift_task_dealloc(uVar17);
  _swift_task_dealloc(uVar19);
  _swift_task_dealloc(uVar21);
  _swift_task_dealloc(uVar22);
  _swift_task_dealloc(uVar16);
  _swift_task_dealloc(uVar8);
  _swift_task_dealloc(uVar10);
                    /* WARNING: Could not recover jumptable at 0x000100277f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

