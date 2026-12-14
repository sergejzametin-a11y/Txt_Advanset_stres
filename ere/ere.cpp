    #include <iostream>
    #include <windows.h>
    #include <vector>

    using namespace std;

    enum Menu { Move, Shop, Fight, In_place, Inventar, Stess, Talk,Final };
    Menu State = In_place;
    Menu mem_state;

    struct Stuff
    {
        string name;
        string original;
        string unic;
        int sress;
        int id;
    };

    struct lootid {
        int id;
        bool operator==(const lootid& other) const { return id == other.id; }
    };

    struct world
    {
        string name;
        string origin;
        string desc_loot;
        string check_peiper;
        int id;
        int steps;
        vector<lootid> list_loot;
    
    };

    struct door {

        string name;
        int loc1;
        int loc2;
        int lock;

    };

    struct answer
    {
        string answer;
        int currentDio;
    };


    struct diolog {
        string qwestion;
        vector <answer> variands;
        int ID;

    };


    struct narativ {
        string text;
        int stress_lv;

    };


    struct PC {
        string name;
        int locate_current;
        int Hp;
        int stress;
        int ID;
        int dialop;
    };


    struct invent {
        vector<lootid> loot;
    


    };



    int Kilometr;
    int memr_kilo;

    int sdamage;

    int use;

    int cloc;
    int tlk;

    int scrum;
    int breath;

    int inv_k;

    int fin_f ;

    int mem_npc;
    int answ_id;

    invent invetar;
    string does;

    Stuff thing[10];

    world locate[10];

    door step[10];

    vector<Stuff> loot;


    vector<diolog> dialog;
    vector<diolog> cuurrentDio;
    vector<narativ> narativText;


    PC NPC[11];
    PC Viland[1];
    PC me[3];
    void init_world() {
        locate[0].name = "Поляна";
        locate[0].origin = "Тихое место, наполненое травой, запах свежести и вызженной травы сучут вам в нос ";
        locate[0].desc_loot = "Обычно много сухой травы и камней ";
        locate[0].check_peiper = "Кроль ";
        locate[0].id =0;
        locate[0].steps = 1;
        locate[0].list_loot.push_back({1});
        locate[0].list_loot.push_back({2});
        locate[0].list_loot.push_back({3});
   

        locate[1].name = "Озеро";
        locate[1].origin = "Небольшое тихое место в глубине леса, пахнет водой, под кроной деревьев здесь почти всегда тень ";
        locate[1].desc_loot = "Много мха, и более нежных цветов ";
        locate[1].check_peiper = "Кроль ";
        locate[1].id = 1;
        locate[1].steps = 3;

        locate[2].name = "Дом";
        locate[2].origin = "Пустой и маленький, холоный подва, пыльный зал, спальня, лишь кухня с постаяным звоном посуды тут наполнена жизнью";
        locate[2].desc_loot = "Еда, одежда ";
        locate[2].check_peiper = " ";
        locate[2].id = 2;
        locate[2].steps = 4;

        locate[5].name = "Кухня";
        locate[5].origin = "Полна еды, но ничего есть на ней не хочется. Хотя сама кухня выглядит уютно";
        locate[5].desc_loot = "Посуда ";
        locate[5].check_peiper = " ";
        locate[5].id = 5;
        locate[5].steps = 1;
        locate[5].list_loot.push_back({ 4 });
    

        locate[6].name = "Зал";
        locate[6].origin = "Пыли тут около сантиметра. По крайней мере оно так выглядит. Находиться туи не приятно";
        locate[6].desc_loot = "Одежда ";
        locate[6].check_peiper = " ";
        locate[6].id = 6;
        locate[6].steps = 1;

        locate[7].name = "Подвал";
        locate[7].origin = "Сыро. Пахнет очень ужасно, хочется уйти";
        locate[7].desc_loot = "Еда, одежда ";
        locate[7].check_peiper = " ";
        locate[7].id = 7;
        locate[7].steps = 1;



   
        locate[3].name = "Главная площядь";
        locate[3].origin = "Когда-то шумное место, но в последнее время никого кроме 2 стариков тут и нет ";
        locate[3].desc_loot = "Садовые приборы, дрова ";
        locate[3].check_peiper = "";
        locate[3].id = 3;
        locate[3].steps = 2;

        locate[4].name = "Крышная улица";
        locate[4].origin = "Старая уличка, судя по колличеству народа скоро станет новой Главной площадью ";
        locate[4].desc_loot = "Здесь может найти что угодно, жаль не всегда ";
        locate[4].check_peiper = "";
        locate[4].id = 4;
        locate[4].steps = 1;

        locate[8].name = "Вода";
        locate[8].origin = "Притегательная ";
        locate[8].desc_loot = "Глубину ";
        locate[8].check_peiper = "";
        locate[8].id = 8;
        locate[8].steps = 1;

        locate[9].name = "Гамак с красивым видом";
        locate[9].origin = "Красотищя на зелёном гамаке";
        locate[9].desc_loot = "Здесь может найти счатье";
        locate[9].check_peiper = "";
        locate[9].id = 9;
        locate[9].steps = 1;
  
        Kilometr = 7;
        memr_kilo = 7;
        me[0].locate_current = 2; //ImImImImImImImImImImImIm
        me[0].stress = 0;
	    me[0].Hp = 100;

        step[0].name = "Свороток";
        step[0].loc1 = locate[3].id;
        step[0].loc2 = locate[4].id;
        step[0].lock = 0;

        step[1].name = "Лес";
        step[1].loc1 = locate[3].id;
        step[1].loc2 = locate[0].id;
        step[1].lock = 0;

        step[2].name = "Кусты";
        step[2].loc1 = locate[0].id;
        step[2].loc2 = locate[1].id;
        step[2].lock = 1;

        step[3].name = "Назад";
        step[3].loc1 = locate[me[0].locate_current].id;
        step[3].loc2 = locate[Kilometr].id;
        step[3].lock = 0;

        step[4].name = "Дверь";
        step[4].loc1 = locate[2].id;
        step[4].loc2 = locate[3].id;
        step[4].lock = 4;

        step[5].name = "Кухня";
        step[5].loc1 = locate[2].id;
        step[5].loc2 = locate[5].id;
        step[5].lock = 0;

        step[6].name = "Зал";
        step[6].loc1 = locate[2].id;
        step[6].loc2 = locate[6].id;
        step[6].lock = 0;

        step[7].name = "Подвал";
        step[7].loc1 = locate[2].id;
        step[7].loc2 = locate[7].id;
        step[7].lock = 0;

        step[7].name = "Вода";
        step[7].loc1 = locate[1].id;
        step[7].loc2 = locate[8].id;
        step[7].lock = 0;

        step[7].name = "Гамак";
        step[7].loc1 = locate[1].id;
        step[7].loc2 = locate[9].id;
        step[7].lock = 0;



        loot.push_back({ "","","",0,-1 });
        loot.push_back({ "","","",0,0 });
        loot.push_back({"Стекло","Остый кусок стекла, для боя не подойдёт, сам изрежишь руку","Однаразовый",10,1});
        loot.push_back({ "Мох","Мягкий, зелёный, очень приятный на ощуп","Нет",-2,2 });
        loot.push_back({ "Цветок","Нежный и маленький елый бутон пахнет мёдом","Однаразовый",-5,3 });
        loot.push_back({ "Ключик","Маленький аккуратный ключь, легко лежит в руке","Однаразовый",10,4 });


        inv_k = 6; //Колличество предметов

        Viland[0].name="Волчара";
        Viland[0].stress = 30;
        Viland[0].Hp = 20;
        Viland[0].locate_current = 0; //1111111111111111111111111111111111111111111111111111111111ЦУБРАТЬ!!
        Viland[0].ID = 0;

    


        NPC[0].name = "Кроль";
        NPC[0].ID = 0;
        NPC[0].locate_current = 0;
        NPC[0].stress = 12;
    

    

        narativText.push_back({ "\nВсё обычно",50 });
        narativText.push_back({ "\nВсё ЯВНО плохо",80 });
        narativText.push_back({ "\nВсё отлично",0 });

        diolog st("");
        st.variands.push_back({ "\nНичего",100 });

        diolog k0("Кроль: Воды?\n");
        k0.ID = 0;
        k0.variands.push_back({"Кто?",1});
        k0.variands.push_back({ "Как?" ,2});
        dialog.push_back(k0);

        diolog k1("Кроль: Я Кроль, воду так понимаю ты не будешь\n Кроль выпивает стакан воды к тебя на глазах\n");
        k1.ID = 1;
        k1.variands.push_back({ "Уйти",99});
        dialog.push_back(k1);

        diolog k2("Кроль: Мне кусты не враги, да троп сюда больше чем ты знаешь, воды?\n");
        k2.ID = 2;
        k2.variands.push_back({ "Хочу",3 });
        dialog.push_back(k2);

        diolog k3("Кроль: Держи! и пока\n");
        k3.ID = 3;
        k3.variands.push_back({ "Уйти",99});
        dialog.push_back(k3);

        diolog k99("\n");
        k99.ID = 99;
        k99.variands.push_back({ "Уйти",99});
        dialog.push_back(k3);
    
    
    



        cloc = 10;
    
        scrum = 0;
	    breath = 0;
  
        use = 0;
        mem_state = Move;

        tlk = 0;
    







        does = "Кроль";
    }



    void was() {

        if (locate[me[0].locate_current].id == 8 and me[0].stress >= 80) {
            fin_f = 2;
            State = Final;
            return;

        }
        if (locate[me[0].locate_current].id == 9) {
            fin_f = 3;
            State = Final;
            return;

        }




        cout << "\n Кстати ты здесь " << locate[me[0].locate_current].name << "\n\n";
        while (true)
        {
        
            step[3].loc1 = locate[me[0].locate_current].id;
            step[3].loc2 = locate[Kilometr].id;
            cout << "Куда же ты пойдёшь? \n Перед тобой \n\n";
            for (size_t i = 0; i < 10; i++)
            {
                if (step[i].loc1 == locate[me[0].locate_current].id) {

                
                        cout << " " << step[i].name << "\n";
              

                };

            }
            cout << "Или хочешь остаться?\n\nСуммка\n\n";

        
            cin >> does;
            cout << "\n\n";
            if (does == "Суммка")
            {
                mem_state = State;
                State = Inventar;
			    return;
            }
            if (Kilometr == locate[me[0].locate_current].id) {
                Kilometr = memr_kilo;
                step[3].loc2 = locate[Kilometr].id;
            }
            else
            { 
                memr_kilo = Kilometr;
                Kilometr = locate[me[0].locate_current].id;
            
            }
		    if (me[0].stress >= 100) {
			    State = Stess;
			    return;
		    }
            else
            {
			    me[0].stress += 1;
            }

            if (does != "Остаться") 
            {
                for (size_t j = 0; j < 10; j++) 
                {
            

                    if (does == step[j].name) { 

                        if (step[j].lock == 0)
                        {
                            me[0].locate_current = step[j].loc2;
                        }
                        else {
                            for (size_t iv = 0; iv < invetar.loot.size(); iv++)
                            {
                                if (invetar.loot[iv].id == step[j].lock) {
                                    cout<< "\n!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!\n" << "\tТы смог пройти на "<< "\n\n";
                                    invetar.loot.erase(remove(invetar.loot.begin(), invetar.loot.end(), lootid{ step[iv].lock }), invetar.loot.end());
                                    cout << "\t " << step[j].name << "\n\n!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!-!\n";
                                    use = 1;
                                    me[0].locate_current = step[j].loc2;

                                }
                            
                            }
                            if (use == 0)
                            {
                                cout << "\n*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#\n";
                                cout << "Нет нужного предмета";
                                cout << "\n*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#*#\n\n\n";
                            }
                            else 
                            {
                                use = 0;
                            }

                        }

                    
                    }
                }
            }
            else { 

            
                State = In_place;
                return;
            }
        
        

        
        }

    
    };
    void plase() {

      
        
                if (me[0].locate_current == Viland[0].locate_current)
                {
                    cout << "\nЛокация " << locate[me[0].locate_current].name << " Кажутся ты тут не один\n";
                    mem_npc = Viland[0].ID;

                    State = Fight;
                    return;


                }
       
        
            cout << "\nЛокация " << locate[me[0].locate_current].name << "\n\n" << "Описание: " << locate[me[0].locate_current].origin << "\n\n" << "Что есть: " << locate[me[0].locate_current].desc_loot << "\n\n" << "Кто есть: " << locate[me[0].locate_current].check_peiper << "\n\n";
        
            cout << "Ваши действия?\n\n  Осматрерться \n  Уйти \n  Подаждать\n\nСуммка\n\n";
            cin >> does;
            cout << "\n\n";
            if (does == "Суммка")
            {
                mem_state = State;
                State = Inventar;
                return;
            }
            if (does != "Уйти") {
                if (does == "Подаждать") {
                    cloc += 1;
                
                    cout << "\n\n Ты видишь";
                
                    for (size_t w = 0; w < 11; w++)
                    {
                        if (NPC[w].locate_current == me[0].locate_current)
                        {
                            cout <<"\n" << NPC[w].name;
                        }
                    }

                    cout << "\nНикого\n\n С кем ты говоришь?\n\n";
                    cin >> does;
                    cout << "\n\n";
                    if (does != "Никого") {
                    
                        State = Talk;
                        return;
                    }
                

                }
                else {
                    while (true)
                    {
                        cout << "Ты видишь:\n-------------------------------------------\n";
                    
                        for (size_t z = 0; z < locate[me[0].locate_current].list_loot.size(); z++)
                        { 
                            for (size_t a = 0; a < inv_k; a++)
                            {
                                if (locate[me[0].locate_current].list_loot[z].id == loot[a].id)
                                {
                                    cout << loot[a].name << "\n";
                                }
                           
                            }
                         
                         
                        }
                        cout << "Ничего\n-------------------------------------------\n";
                        cout << "Что взять?\n\n";
                        cin >> does;
                        cout << "\n\n";
                        if (does!="Ничего")
                        {
                            
                                for (size_t a2 = 0; a2 < inv_k; a2++)
                                {
                                    if (does == loot[a2].name) {
                                        invetar.loot.push_back({ loot[a2].id });
                                        cout << "\tТы взял " << loot[a2].name << "\n\n\n\n";
                                    }
                                }
                            
                            
                        }
                        else {
                            State = Move;
                            break;
                        }
                    
                    




                    }
                

            






                }

            }
            else {
                State = Move;
                return;
            }





        }
    





    ;

    void Heart_Attack() 
    {
        while (me[0].stress >= 10)
        {
            cout<<  "\nТвои руки дрожат, ноги подкашиваются, ты падаешь, опираяясь на руки\n Что? ЧТО? что? Что Делать?\n\n";
		    cout << "Пульс: " << 180 - me[0].Hp << "\n\n";

            for (size_t h = 0; h < invetar.loot.size()+1; h++)
            {
                if (loot[h].sress >= 1) {
                    cout << "\nИспользуешь ли?" << loot[h].name << "\n";
                }
                cin >> does;
                cout << "\n\n";
                if (does == "нет") 
                {    

				    break;
			    }
                for (size_t ih = 0; ih < invetar.loot.size()+1; ih++)
                {
                    if (loot[invetar.loot[ih].id].name == does) {
                        cout << "\tТы используешь " << loot[ih].name << "\n\n";
                        invetar.loot.erase(
                            remove(invetar.loot.begin(), invetar.loot.end(), lootid{ invetar.loot[ih].id }),
                            invetar.loot.end()
                        );
                        me[0].stress -= loot[invetar.loot[ih].id].sress;
                        cout << "\nТы оцениваешь своё состояние на " << 100 - me[0].stress << " из 100\n";
                        use = 1;


                    }
                    else if (use == 0)
                    {
                        cout << "\nЧто\n\n";
                    }
                    else {
                        use = 0;
                    }
                }
            }
            

                    cout << "\nМожет отдышатся? или Кричать? ИЛИ успокоится?\n\n";
                    cin >> does;

                    if (does == "Отдышаться") {
                        breath = 1;
                    }
                    else if (does == "Кричать" and breath != 1)
                    {
                        scrum += 1;

                    }
                    else
                    {
                        cout << "\n Ты не смог издать голос \n";
                    }

                    if (does == "Успокоится" and scrum >= 1 and breath >= 1) {

                        cout << "\nТы успокоился, твой пульс нормализовался\n";
                        me[0].stress -= 100;
                    }








            
		

        

        




       



        }

    }

    void talk()
    {
        cout << "\n";
        for (size_t w = 0; w < 1; w++)
        {
            for (size_t w2 = 0; w2 < dialog.size(); w2++)
            {
                if (NPC[w].ID == dialog[w2].ID) {
                    cout << "\n" << dialog[w2].qwestion;
                    mem_npc = NPC[w].ID;
                    break;
                }
            }
            break;
        }
        cout << "\nМысли ответа\n\n/?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/.\n";
        for (size_t y = 0; y < dialog[mem_npc].variands.size(); y++)
        {
            cout <<"\n" << dialog[mem_npc].variands[y].answer;
        }
        cout << "\n\n/?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/.";
        cout << "\n\n";
        cin >> does;
        while (tlk==0) 
        {
       

            for ( size_t y = 0; mem_npc != 99 and y < dialog[mem_npc].variands.size(); y++)
            {


                if (does == dialog[mem_npc].variands[y].answer) 
                {
                
                    mem_npc = dialog[mem_npc].variands[y].currentDio;
               


                }


            }
            if (mem_npc == 99)
            {

                tlk = 1;
                break;

            }
            else
            {
                cout << dialog[mem_npc].qwestion;
                cout << "\nМысли ответа\n\n/?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/.\n";
                for (size_t y = 0; y < dialog[mem_npc].variands.size(); y++)
                {
                    cout << "\n" << dialog[mem_npc].variands[y].answer;
                }
                cout << "\n\n/?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/./?/!/.";
                cout << "\n\n";
                cin >> does;
            }
    
        }
        tlk = 0;
        State = In_place;
        return;
    }



    void Attak() 
    {
    
        cout << "\n\n Ты увидел " << Viland[mem_npc].name << "\n\n\tТвой пульс: " << 180-me[0].Hp << "\n";
        cout << "Твои действия?\n\n -------------------------------- \nОбойти\nСразиться\n --------------------------------";
        cout << "\n\n";
        cin >> does;
        cout << "\n\n";

        if (does != "Обойти") 
        {
            me[0].Hp=me[0].Hp - Viland[mem_npc].Hp;
        }
        else 
        {
            me[0].stress = me[0].stress + Viland[mem_npc].stress;
    
        }
        if (me[0].Hp > 0 and me[0].stress < 100)
        {
            Viland[mem_npc].locate_current = -1;

            cout << "Враг больше не прегождпет тебе дорогу";

            State = In_place;
            return;

        }
        else
        {
            if (me[0].stress > 99) {
                cout << "Волнение растёт сердце бьёт, кровь сжигает из нутри. Тело не выдержало напрежение. Ты погиб";
                fin_f = 0;
                State = Final;
                return;
            }
            else 
            {
        
                cout << "В этой битве ты погиб, твоё тело останится там, тебя не съндят, мясо слишком жеское от стресса, но и вылечить тебя некому";
                fin_f = 1;
                State = Final;
                return;
            }
        }


    }








    void bag() 
    {
        while (true)
        {
            cout << "\nУ тебя в карманах\n\n---------------------------------------\n";
            for (size_t y = 0; y < invetar.loot.size(); y++)
            {
                for (size_t a3 = 0; a3 < inv_k; a3++)
                {
                    if (invetar.loot[y].id == loot[a3].id)
                    {
                        cout << loot[a3].name << "\n";
                    }
                }
            
            


            }

            cout << "---------------------------------------\n\n";
            State = mem_state;
            return;
        }
    



    }

    void begin() 
    {
        cout << "\n\n\t\tСон был ужасен, ты не выспался. Кажеться давно ты вешал гамак Около озера туда тебе и нужно.\n \tТолько для этого нужно выйти на улицу а вот где ключ от выходной двери ты не помниш, но он точно дома\n\n//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////\n ";

    }
    void fin() 
    {
        if (fin_f = 0) {
           
            
            cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n/+9/+*/947-34*-215b`/++4ev v*2+*/+9/+*/947-34*-215b`/++4ev v*2+*/+9/+*/947-34*-215b`/++4ev v*2+*\n\tТы погиб даже в бою, а избегая его. Оправдания? нет смерть даже слушать их не будет.\n/+9/+*/947-34*-215b`/++4ev v*2+*/+9/+*/947-34*-215b`/++4ev v*2+*/+9/+*/947-34*-215b`/++4ev v*2+*";
            cin >> does;


        }
        if (fin_f = 1) {


            cout << "\n\n\n\n\n\n\n\n\n\n\n\n\n\n\n-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/\n\tТы погиб в бою, смерть запомнит твои слова\n-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/-/\n";
            cin >> does;


        }
        if (fin_f = 2) {


            cout << "\n\nГлубина завёт тебя\n\n";
            cin >> does;
            cout << "\n\nГлубина завёт тебя\n\n";
            cin >> does; cout << "?";
            cout << "\n\n()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/\n\t Ты нырнул в озеро, больше тябя ничего не волнует, стресса больше нет, кислорода тоже, твои слова останутся тут на дне.\n()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/()/\n\n";
            

        }
        if (fin_f = 2) 
        {
            cout << "\n\n\t Мягкий гамак держит тебя над землёй. Ты спокоен.\n\t\t Всё теперь спокойно\n";
            cin >> does;
            cout << "\n\n==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==\n\tКакая твоя последния мысль перед вычным сном на гамаке? \n==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==?==\n\n";
            cin >> does;
        }
        fin_f = -1;
        
    }




    int main() {
        setlocale(LC_ALL, "");
        SetConsoleCP(1251);
        SetConsoleOutputCP(1251);

        init_world();

        begin();
    
    

        while (true)
        {
            switch (State)
            {
            case Move:
            {
                was();
                break;
            }
            case In_place:
            {
                plase();
                break;
            }
            case Inventar:
            {
                bag();
                break;
            }
		    case Stess:
		    {
			    Heart_Attack();
			    break;
		    }
            case Talk:
            {
                talk();
                break;
            }
            case Fight:
            {
                Attak();
                break;
            }
            case Final:
            {
                fin();
                break;
            }
            default:
                break;
            }
        } 
  











    }
